#ifndef KATALOG_H
#define KATALOG_H

#include "recenzje.h"

#define MAX_TYTUL 100
#define MAX_AUTOR 80
#define MAX_GATUNEK 40

typedef struct ksiazka{
    int id;
    char tytul[MAX_TYTUL + 1];
    char autor[MAX_AUTOR + 1];
    char gatunek[MAX_GATUNEK + 1];
    Recenzja *recenzje; 
    int liczba_recenzji;
    int pojemnosc_recenzji;
    struct ksiazka *next;

} Ksiazka;

Ksiazka* dodaj_ksiazke(int id, const char *tytul, const char *autor, const char *gatunek);
#endif