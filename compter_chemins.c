#include "chemins.h"

long    compter_chemins(char grille[MAX_TAILLE][MAX_TAILLE], int lignes, int colonnes, int ligne, int col)
{
    if (ligne < 0 || col < 0
        || ligne >= lignes || col >= colonnes)
        return 0;

    if (grille[ligne][col] == '#')
        return 0;
 if (ligne == lignes - 1 && col == colonnes - 1)
        return 1;

    return compter_chemins(grille, lignes, colonnes,
                           ligne, col + 1)
         + compter_chemins(grille, lignes, colonnes,
                           ligne + 1, col);
}
