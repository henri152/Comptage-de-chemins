#include "chemins.h"
#include <stdio.h>

int parse_grille(const char *chemin,
                 char grille[MAX_TAILLE][MAX_TAILLE],
                 int *lignes, int *colonnes)
{
    FILE *fichier;
    char texte[MAX_TAILLE + 3];
    int nb_lignes = 0;
    int nb_colonnes = 0;
    int erreur = 0;

    fichier = fopen(chemin, "r");

    if (fichier == NULL)
        return -1;

    while (fgets(texte, sizeof(texte), fichier) != NULL)
    {
        int longueur = 0;

        while (texte[longueur] != '\0'
               && texte[longueur] != '\n'
               && texte[longueur] != '\r')
            longueur++;

        texte[longueur] = '\0';

        if (longueur == 0 || longueur > MAX_TAILLE)
        {
            erreur = 1;
            break;
        }

        if (nb_lignes == 0)
            nb_colonnes = longueur;
        else if (longueur != nb_colonnes)
        {
            erreur = 1;
            break;
        }

        if (nb_lignes >= MAX_TAILLE)
        {
            erreur = 1;
            break;
        }

        for (int i = 0; i < longueur; i++)
        {
            if (texte[i] != '.' && texte[i] != '#')
            {
                erreur = 1;
                break;
            }

            grille[nb_lignes][i] = texte[i];
        }

        if (erreur == 1)
            break;

        nb_lignes++;
    }

    if (ferror(fichier))
        erreur = 1;

    fclose(fichier);

    if (erreur == 1 || nb_lignes == 0)
        return -1;

    if (grille[0][0] == '#'
        || grille[nb_lignes - 1][nb_colonnes - 1] == '#')
        return -1;

    *lignes = nb_lignes;
    *colonnes = nb_colonnes;

    return 0;
}
