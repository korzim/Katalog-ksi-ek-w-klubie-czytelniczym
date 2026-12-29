#include "katalog.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

Ksiazka *dodaj_ksiazke(int id, const char *tytul, const char *autor, const char *gatunek){
    Ksiazka *n = malloc(sizeof(Ksiazka));
    if(n==NULL){
        printf("Blad alokacji pamieci \n");
        return NULL;
    }
    n -> id = id;
    snprintf(n -> tytul, sizeof n -> tytul, "%s", tytul);
    snprintf(n -> autor, sizeof n -> autor, "%s", autor);
    snprintf(n -> gatunek, sizeof n -> gatunek, "%s", gatunek);
    n -> recenzje = NULL;
    n -> liczba_recenzji = 0;
    n -> pojemnosc_recenzji = 0;
    n -> next = NULL;
    return n;
}