#include <stdio.h>
#include "chemins.h"

int main(int argc, char **argv)
{
    char grille[MAX_TAILLE][MAX_TAILLE];
    int lignes;
    int colonnes;
    long resultat;

    if (argc != 2)
    {printf("Utilisation : ./chemins fichier.txt\n");
        return 1;
    }

    if (parse_grille(argv[1], grille, &lignes, &colonnes) == -1)
    {
        printf("Erreur : impossible de charger la grille.\n");
        return 1;
    }

    printf("Grille chargee : %d lignes x %d colonnes\n",
           lignes, colonnes);

    resultat = compter_chemins(grille, lignes, colonnes, 0, 0);

    if (resultat == 0)
        printf("Aucun chemin possible : arrivee inaccessible.\n");
    else
        printf("Nombre de chemins possibles : %ld\n", resultat);

    return 0;
}
