#ifndef CHEMINS_H
#define CHEMINS_H

#include <stdio.h>
#define MAX_TAILLE 12

int     parse_grille(const char *chemin, char grille[MAX_TAILLE][MAX_TAILLE], int *lignes, int *colonnes);
long    compter_chemins(char grille[MAX_TAILLE][MAX_TAILLE], int lignes, int colonnes, int ligne, int col);

#endif // CHEMINS_H
