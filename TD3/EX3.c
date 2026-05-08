#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* =========================
   STRUCTURE LISTE
   ========================= */
typedef struct Cellule
{
    int val;
    struct Cellule *suiv;
} Cellule;

/* =========================
   CREATION CELLULE
   ========================= */
Cellule* creerCellule(int x)
{
    Cellule *p = (Cellule*) malloc(sizeof(Cellule));
    p->val = x;
    p->suiv = NULL;
    return p;
}

/* =========================
   CONSTRUCTION LISTE (exercice précédent)
   ========================= */
Cellule* construireListe(int n)
{
    Cellule *tete = NULL;
    Cellule *courant = NULL;
    int i;

    for(i = 0; i < n; i++)
    {
        Cellule *nouveau = creerCellule(rand() % 100);

        if(tete == NULL)
        {
            tete = nouveau;
            courant = nouveau;
        }
        else
        {
            courant->suiv = nouveau;
            courant = nouveau;
        }
    }

    return tete;
}

/* =========================
   AFFICHAGE LISTE
   ========================= */
void afficherListe(Cellule *t)
{
    while(t != NULL)
    {
        printf("%d -> ", t->val);
        t = t->suiv;
    }
    printf("NULL\n");
}

/* =========================
   SUPPRESSION DU MINIMUM
   ========================= */
Cellule* supprimerMin(Cellule *t)
{
    if(t == NULL)
        return NULL;

    Cellule *p = t;
    int min = t->val;

    /* 1. trouver le minimum */
    while(p != NULL)
    {
        if(p->val < min)
            min = p->val;

        p = p->suiv;
    }

    /* 2. supprimer le premier noeud contenant min */

    Cellule *courant = t;
    Cellule *precedent = NULL;

    /* cas tête */
    if(t->val == min)
    {
        Cellule *temp = t;
        t = t->suiv;
        free(temp);
        return t;
    }

    while(courant != NULL)
    {
        if(courant->val == min)
        {
            precedent->suiv = courant->suiv;
            free(courant);
            break;
        }

        precedent = courant;
        courant = courant->suiv;
    }

    return t;
}

/* =========================
   PROGRAMME PRINCIPAL
   ========================= */
int main()
{
    int n = 100;

    srand(time(NULL));

    /* création liste (exercice précédent) */
    Cellule *liste = construireListe(n);

    printf("Liste initiale :\n");
    afficherListe(liste);

    /* suppression du minimum */
    liste = supprimerMin(liste);

    printf("\nListe apres suppression du minimum :\n");
    afficherListe(liste);

    return 0;
}
/*LA COMPLEXIT2 EST: O(n)*/
