
#define IMM2D_IMPLEMENTATION

#include <string>

const int RIGHE = 31;
const int COLONNE = 28;
const int TILE_SIZE = 28;

#define IMM2D_WIDTH (COLONNE * TILE_SIZE)
#define IMM2D_HEIGHT (RIGHE * TILE_SIZE)
#define IMM2D_WINDOW_TITLE "Pac-Man"
#define IMM2D_SCALE 1

#define FONTSIZE 60
#define FONTSIZE2 25

#include "immediate2d.h"

// ==================== MAPPA ====================

char mappa1[RIGHE][COLONNE + 1] = {      //legenda: # = muro, - = porta, . = puntino, o = power pellet, P = Pac-Man
    "############################",
    "#............##............#",
    "#.####.#####.##.#####.####.#",
    "#o####.#####.##.#####.####o#",
    "#.####.#####.##.#####.####.#",
    "#..........................#",
    "#.####.##.########.##.####.#",
    "#.####.##.########.##.####.#",
    "#......##....##....##......#",
    "######.##### ## #####.######",
    "     #.##          ##.#     ",
    "     #.## ###--### ##.#     ",
    "######.## #      # ##.######",
    "      .   #      #   .      ",
    "######.## #      # ##.######",
    "     #.## ######## ##.#     ",
    "     #.##          ##.#     ",
    "######.## ######## ##.######",
    "#............##............#",
    "#.####.#####.##.#####.####.#",
    "#.####.#####.##.#####.####.#",
    "#o..##.......P........##..o#",
    "###.##.##.########.##.##.###",
    "###.##.##.########.##.##.###",
    "#......##....##....##......#",
    "#.##########.##.##########.#",
    "#.##########.##.##########.#",
    "#..........................#",
    "############################",
    "                            ",
    "                            "
};

char mappa2[RIGHE][COLONNE + 1] = {
    "############################",
    "#o........##..............o#",
    "#.#######.##.########.####.#",
    "#.......#.##.#........#....#",
    "#######.#.##.#.########.##.#",
    "#.......#....#..........##.#",
    "#.##########.##########.##.#",
	"#............##............#",             //DA RIVEDERE QUESTA MAPPA 
    "###.######.#.##.#.######.###",
    "  #.#......#....#......#.#  ",
    "  #.#.####.######.####.#.#  ",
    "###...#....#.--.#....#...###",
    "#.#####.##.#    #.##.#####.#",
    "#.......##.#    #.##.......#",
    "#######.##.######.##.#######",
    "      #.##........##.#      ",
    "######.##.##########.#######",
    "#............##............#",
    "#.##########.##.##########.#",
    "#..........#....#..........#",
    "##########.#.##.#.##########",
    "#..........#....#..........#",
    "#.####.#######P######.####.#",
    "#o...#................#...o#",
    "###.#.##.#######.##.#.##.###",
    "#...#....#....#....#...#...#",
    "#.###.#.#.####.#.#.####.##.#",
    "#......#..........#........#",
    "#.#######.####.######.####.#",
    "#..........................#",
    "############################"
};



// ==================== VARIABILI ====================

// Posizione iniziale di Pac - Man (livello 1)
int pacR = 21;
int pacC = 13;


/* Posizione iniziale di Pac - Man (livello 2) DA CREARE UN IF PER VERIFICARE CHE LIVELLO SI STA GIOCANDO
int pacR = 15;
int pacC = 13;
*/

// Direzione corrente e direzione richiesta
int dirR = 0;
int dirC = 0;

int nextDirR = 0;
int nextDirC = 0;

// Punteggio
int punteggio = 0;


// ==================== MOVIMENTO ====================

// Controlla se una cella è libera
bool cellaLibera(int r, int c) {

    // Tunnel orizzontale
    if (c < 0 || c >= COLONNE) {
        return true;
    }

    if (r < 0 || r >= RIGHE) {
        return false;
    }

    char cella = mappa1[r][c];  

    // Non attraversa muri e porta
    return (cella != '#' && cella != '-');
}


// Aggiorna la posizione di Pac-Man
void aggiornaPacMan() {

    // Controlla se può cambiare direzione
    if (nextDirR != 0 || nextDirC != 0) {

        if (cellaLibera(pacR + nextDirR, pacC + nextDirC)) {
            dirR = nextDirR;
            dirC = nextDirC;
        }
    }

    // Calcola la nuova posizione
    int nuovaR = pacR + dirR;
    int nuovaC = pacC + dirC;

    // Controlla se può muoversi
    if (cellaLibera(nuovaR, nuovaC)) {

        pacR = nuovaR;
        pacC = nuovaC;

        // Teletrasporto nel tunnel
        if (pacC < 0) {
            pacC = COLONNE - 1;
        }
        else if (pacC >= COLONNE) {
            pacC = 0;
        }

        // Mangia i puntini
        if (mappa1[pacR][pacC] == '.') {

            mappa1[pacR][pacC] = ' ';
            punteggio += 10;
        }

        // Mangia i power pellet
        else if (mappa1[pacR][pacC] == 'o') {

            mappa1[pacR][pacC] = ' ';
            punteggio += 50;
        }
    }
}


// ==================== DISEGNO ====================

// Disegna la mappa, Pac-Man e il punteggio
void disegnaTutto() {

    Clear(Black);

    // Disegna la mappa
    for (int r = 0; r < RIGHE; r++) {

        for (int c = 0; c < COLONNE; c++) {

            int x = c * TILE_SIZE;
            int y = r * TILE_SIZE;

            char cella = mappa1[r][c];

            // Muri
            if (cella == '#') {

                DrawRectangle(x, y, TILE_SIZE, TILE_SIZE, Blue, Blue);
            }

            // Porta
            else if (cella == '-') {

                DrawRectangle(x,y + TILE_SIZE / 3, TILE_SIZE, 4, LightMagenta, LightMagenta);
            }

            // Puntini
            else if (cella == '.') {

                DrawCircle(x + TILE_SIZE / 2, y + TILE_SIZE / 2, 3, White, White);
            }

            // Power pellet
            else if (cella == 'o') {

                DrawCircle(x + TILE_SIZE / 2, y + TILE_SIZE / 2, 8, White, White);
            }
        }
    }

    // Disegna Pac-Man
    int px = pacC * TILE_SIZE + TILE_SIZE / 2;
    int py = pacR * TILE_SIZE + TILE_SIZE / 2;

    DrawCircle(px, py, 10, Yellow, Yellow);

    // Disegna il punteggio
    DrawString(10 ,IMM2D_HEIGHT - 40, ("Punteggio: " + std::to_string(punteggio)).c_str(), "Arial", 20, White);
}


// ==================== SCHERMATA INIZIALE ====================

void schermataIniziale() {

    char key = 0;

    while (key != Enter && key != Esc) {

        Clear(Black);


        // Titolo
        DrawString(IMM2D_WIDTH / 2, IMM2D_HEIGHT / 2 - 100, "PAC-MAN", "Pacfont", FONTSIZE, Yellow, true);

        // Istruzioni
        DrawString(IMM2D_WIDTH / 2,IMM2D_HEIGHT / 2 + 20,"PREMI INVIO PER INIZIARE","Arcade",22,White,true);

        DrawString(IMM2D_WIDTH / 2, IMM2D_HEIGHT / 2 + 65, "WASD / ← ↑ → ↓ = MOVIMENTO", "Arcade", 18, White, true);

        DrawString(IMM2D_WIDTH / 2, IMM2D_HEIGHT / 2 + 100, "ESC = ESCI", "Arcade", 18, White, true);

        DrawString(IMM2D_WIDTH / 2, IMM2D_HEIGHT / 2 + 155, "SELEZIONA IL LIVELLO", "Arcade", 18, White, true); 

		DrawRectangle(IMM2D_WIDTH / 2 - 250, IMM2D_HEIGHT / 2 + 250, 150, 85, Yellow, Yellow);

		DrawString(IMM2D_WIDTH / 2 - 175, IMM2D_HEIGHT / 2 + 280, "LIVELLO 1", "Arial Bold", 20, Black, true);

        Present();

        key = LastKey();

        Wait(10);
    }
}

//==================== CARICAMENTO FONT ====================

bool LoadFontFile(const wchar_t* file, const char* alias, int sizePt)
{
    // Percorso relativo: prima la cartella corrente, poi quella dell'exe
    std::wstring path = file;
    if (GetFileAttributesW(path.c_str()) == INVALID_FILE_ATTRIBUTES)
    {
        wchar_t exe[MAX_PATH];
        GetModuleFileNameW(nullptr, exe, MAX_PATH);
        std::wstring dir = exe;
        path = dir.substr(0, dir.find_last_of(L"\\/") + 1) + file;
    }

    // Mai distrutta: deve vivere quanto il font che la usa
    auto* collection = new Gdiplus::PrivateFontCollection;
    if (collection->AddFontFile(path.c_str()) != Gdiplus::Ok) return false;

    Gdiplus::FontFamily family;
    int found = 0;
    collection->GetFamilies(1, &family, &found);
    if (found < 1) return false;

    // Se il file contiene solo grassetto o corsivo, usa quello stile
    int style = Gdiplus::FontStyleRegular;
    while (style < 3 && !family.IsStyleAvailable(style)) ++style;

    auto font = std::make_unique<Gdiplus::Font>(&family, static_cast<Gdiplus::REAL>(sizePt), style);
    if (font->GetLastStatus() != Gdiplus::Ok) return false;

    std::lock_guard<std::mutex> lock(imm2d_bitmapLock);
    imm2d_fonts[{ alias, sizePt }] = std::move(font);
    return true;
}


// ==================== GIOCO ====================

void run() {

	// Pulisce la P iniziale dalla mappa         
    mappa1[pacR][pacC] = ' ';

    // Attiva il double buffering
    UseDoubleBuffering(true);

    
	// Carica il font Pacfont

    if (!LoadFontFile(L"PAC-FONT.TTF", "Pacfont", FONTSIZE))
    {
        return;
    }

    // Se viene premuto ESC, esce
    if (LastKey() == Esc) {
        CloseWindow();
        return;
    }

    // Mostra la schermata iniziale
    schermataIniziale();
   
    // Ciclo principale
    while (true) {

        // Legge il tasto premuto
        char key = LastKey();

        // ESC per uscire
        if (key == Esc) {
            break;
        }


		// ============MOVIMENTI===========
     
        // MOVIMENTO VERSO L'ALTO
        if (key == Up || key == 'w' || key == 'W') {

            nextDirR = -1;
            nextDirC = 0;
        }

        // MOVIMENTO VERSO IL BASSO
        else if (key == Down || key == 's' || key == 'S') {

            nextDirR = 1;
            nextDirC = 0;
        }

        // MOVIMENTO VERSO SINISTRA
        else if (key == Left || key == 'a' || key == 'A') {

            nextDirR = 0;
            nextDirC = -1;
        }

        // MOVIMENTO VERSO DESTRA
        else if (key == Right || key == 'd' || key == 'D') {

            nextDirR = 0;
            nextDirC = 1;
        }

        

        // Aggiorna il gioco
        aggiornaPacMan();

        // Disegna tutto
        disegnaTutto();

        // Mostra il frame
        Present();

        // Velocità di gioco
        Wait(120);
    }

    // Chiude la finestra
    CloseWindow();
}
