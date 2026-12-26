#ifndef RECENZJE_H
#define RECENZJE_H

#define MAX_PSEUDONIM 40
#define MAX_KOMENTARZ 150

typedef struct {
    char pseudonim[MAX_PSEUDONIM + 1];
    char komentarz[MAX_KOMENTARZ + 1];
    int ocena; // Ocena w skali od 1 do 5
} Recenzja;

#endif 