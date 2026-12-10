# 👾 🟡 👻 PAC-MAN: Neon Maze

## 📚 Descrizione del progetto

Questo progetto nasce come progetto personale da realizzare durante le **vacanze scolastiche**.

L'obiettivo è approfondire la programmazione in C++, mettendo in pratica le conoscenze acquisite a scuola e imparandone di nuove.

Il progetto consiste nella creazione di una versione di Pac-Man con uno stile grafico moderno, utilizzando C++ e la libreria `immediate2d.h`.

La guida seguente contiene tutti i passaggi da seguire, in ordine cronologico, per arrivare alla realizzazione del gioco completo.

---

# 🗺️ ROADMAP — Guida allo sviluppo

## 🟩 FASE 1 — Preparazione del progetto

**Obiettivo:** preparare l'ambiente di sviluppo.

- [x] 1. Creare un nuovo progetto C++ in Visual Studio.
- [x] 2. Inserire e configurare la libreria `immediate2d.h`.
- [x] 3. Creare il file `Main.cpp`.
- [x] 4. Scrivere il codice necessario per inizializzare la libreria.
- [x] 5. Aprire una finestra di gioco.
- [x] 6. Impostare dimensioni e colore dello sfondo.
- [x] 7. Verificare che il programma funzioni correttamente.

**Risultato:** una finestra vuota pronta per ospitare il gioco.

## 🟥 FASE 2 — Imparare a disegnare con Immediate2D

**Obiettivo:** prendere confidenza con la grafica.

- [ ] 1. Disegnare un rettangolo.
- [ ] 2. Disegnare un cerchio.
- [ ] 3. Modificare colori e dimensioni delle forme.
- [ ] 4. Disegnare più forme contemporaneamente.
- [ ] 5. Disegnare del testo sullo schermo.
- [ ] 6. Capire come aggiornare la grafica a ogni fotogramma.

**Risultato:** saper creare gli elementi grafici necessari per Pac-Man.

## 🟥 FASE 3 — Creazione della mappa con le matrici

**Obiettivo:** costruire il labirinto.

- [ ] 1. Creare una matrice bidimensionale in C++.
- [ ] 2. Stabilire il significato dei valori:
  - `0` = spazio vuoto
  - `1` = muro
  - `2` = pallino
  - `3` = posizione iniziale di Pac-Man
- [ ] 3. Inserire manualmente una prima mappa nella matrice.
- [ ] 4. Stabilire la dimensione delle singole celle.
- [ ] 5. Utilizzare due cicli `for` per leggere la matrice.
- [ ] 6. Disegnare ogni cella con Immediate2D.
- [ ] 7. Differenziare graficamente muri, spazi e pallini.

**Risultato:** un labirinto completo disegnato nella finestra.

## 🟥 FASE 4 — Creazione e movimento di Pac-Man

**Obiettivo:** creare il personaggio principale e renderlo controllabile.

- [ ] 1. Creare le variabili `pacmanX` e `pacmanY`.
- [ ] 2. Disegnare Pac-Man nella posizione iniziale.
- [ ] 3. Leggere la pressione dei tasti direzionali.
- [ ] 4. Spostare Pac-Man verso l'alto, il basso, destra e sinistra.
- [ ] 5. Collegare la posizione del personaggio alle coordinate della matrice.
- [ ] 6. Impedire temporaneamente al personaggio di uscire dai limiti della mappa.
- [ ] 7. Aggiungere una prima animazione della bocca.

**Risultato:** Pac-Man si muove all'interno del labirinto.

## 🟥 FASE 5 — Collisioni e raccolta dei pallini

**Obiettivo:** trasformare il labirinto in un ambiente interattivo.

- [ ] 1. Controllare la cella verso cui vuole muoversi Pac-Man.
- [ ] 2. Verificare se la cella contiene un muro.
- [ ] 3. Bloccare il movimento quando incontra un muro.
- [ ] 4. Rilevare quando Pac-Man entra in una cella contenente un pallino.
- [ ] 5. Eliminare il pallino dalla matrice.
- [ ] 6. Incrementare il punteggio.
- [ ] 7. Visualizzare il punteggio nella parte superiore della finestra.
- [ ] 8. Rilevare quando tutti i pallini sono stati raccolti.

**Risultato:** il giocatore può completare il labirinto raccogliendo tutti i pallini.

## 🟥 FASE 6 — Creazione dei fantasmini

**Obiettivo:** introdurre gli avversari.

- [ ] 1. Creare le variabili per le coordinate dei fantasmini.
- [ ] 2. Disegnare il primo fantasma.
- [ ] 3. Aggiungere altri fantasmini con colori differenti.
- [ ] 4. Implementare un sistema di movimento automatico.
- [ ] 5. Fare in modo che i fantasmini rispettino i muri.
- [ ] 6. Aggiungere un movimento casuale semplice.
- [ ] 7. Rilevare le collisioni tra fantasmini e Pac-Man.

**Risultato:** i fantasmini si muovono autonomamente all'interno del labirinto.

## 🟥 FASE 7 — Sistema di gioco

**Obiettivo:** aggiungere tutte le regole necessarie per giocare.

- [ ] 1. Creare un sistema di vite.
- [ ] 2. Impostare inizialmente 3 vite.
- [ ] 3. Diminuire una vita quando Pac-Man viene raggiunto da un fantasma.
- [ ] 4. Riposizionare Pac-Man dopo una collisione.
- [ ] 5. Creare una schermata di Game Over.
- [ ] 6. Creare una schermata di vittoria.
- [ ] 7. Aggiungere la possibilità di ricominciare la partita.

**Risultato:** una partita completa dall'inizio alla fine.

## 🟥 FASE 8 — Menu principale e interfaccia

**Obiettivo:** dare al gioco l'aspetto di un vero videogioco arcade.

- [ ] 1. Creare una schermata iniziale.
- [ ] 2. Disegnare il titolo PAC-MAN.
- [ ] 3. Aggiungere il pulsante PLAY.
- [ ] 4. Aggiungere le istruzioni per i comandi.
- [ ] 5. Creare un'interfaccia con punteggio e vite.
- [ ] 6. Aggiungere il numero del livello.
- [ ] 7. Collegare il menu all'avvio della partita.

**Risultato:** il gioco dispone di un menu e di un'interfaccia completa.

## 🟥 FASE 9 — Miglioramento grafico NEON

**Obiettivo:** rendere il gioco visivamente spettacolare.

- [ ] 1. Impostare una palette di colori neon.
- [ ] 2. Creare muri blu luminosi.
- [ ] 3. Aggiungere effetti luminosi agli elementi.
- [ ] 4. Migliorare l'animazione di Pac-Man.
- [ ] 5. Animare i fantasmini.
- [ ] 6. Aggiungere particelle quando vengono raccolti i pallini.
- [ ] 7. Aggiungere transizioni tra le schermate.
- [ ] 8. Migliorare tutti gli elementi dell'interfaccia.

**Risultato:** uno stile grafico moderno e riconoscibile.

## 🟥 FASE 10 — Audio e contenuti aggiuntivi

**Obiettivo:** completare l'esperienza di gioco.

- [ ] 1. Aggiungere un effetto sonoro quando si raccoglie un pallino.
- [ ] 2. Aggiungere un suono quando si perde una vita.
- [ ] 3. Aggiungere musica nel menu principale.
- [ ] 4. Aggiungere musica durante la partita.
- [ ] 5. Creare nuovi livelli con labirinti differenti.
- [ ] 6. Aumentare gradualmente la difficoltà.
- [ ] 7. Aggiungere eventuali bonus.

**Risultato:** un gioco più completo e coinvolgente.

## 🟥 FASE 11 — Test e rifinitura

**Obiettivo:** controllare che tutto funzioni correttamente.

- [ ] 1. Testare tutti i movimenti.
- [ ] 2. Verificare tutte le collisioni.
- [ ] 3. Controllare il sistema di punteggio.
- [ ] 4. Verificare il funzionamento delle vite.
- [ ] 5. Testare tutte le schermate.
- [ ] 6. Correggere eventuali bug.
- [ ] 7. Migliorare le prestazioni.
- [ ] 8. Organizzare e pulire il codice.

**Risultato:** versione finale di PAC-MAN: Neon Maze.

---

# 💻 Tecnologie utilizzate

| Tecnologia | Utilizzo |
|---|---|
| C++ | Linguaggio di programmazione |
| Visual Studio | Ambiente di sviluppo |
| Immediate2D | Grafica del gioco |
| Matrici 2D | Gestione del labirinto |
| Cicli e condizioni | Logica di gioco |
| Variabili e funzioni | Gestione dei componenti |

## 📁 Organizzazione futura dei file

Inizialmente il progetto verrà realizzato utilizzando un unico `Main.cpp`.

Quando il codice diventerà più complesso, potrà essere suddiviso in questo modo:

```text
PacMan/
│
├── Main.cpp
├── Mappa.cpp
├── Mappa.h
├── PacMan.cpp
├── PacMan.h
├── Fantasmi.cpp
├── Fantasmi.h
│
└── Assets/
    ├── Images/
    └── Sounds/
```

## 📊 Avanzamento del progetto

- [ ] Fase 1 — Preparazione
- [ ] Fase 2 — Grafica di base
- [ ] Fase 3 — Matrice e labirinto
- [ ] Fase 4 — Pac-Man
- [ ] Fase 5 — Collisioni e pallini
- [ ] Fase 6 — Fantasmini
- [ ] Fase 7 — Sistema di gioco
- [ ] Fase 8 — Menu e interfaccia
- [ ] Fase 9 — Grafica NEON
- [ ] Fase 10 — Audio e contenuti
- [ ] Fase 11 — Test e rifinitura

---

**Regola principale:** seguire le fasi rigorosamente in ordine. Non passare alla fase successiva finché quella corrente non funziona correttamente.

**Let's build Pac-Man! 👾**
