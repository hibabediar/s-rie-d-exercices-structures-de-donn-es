#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* =========================
   STRUCTURE
   ========================= */
typedef struct Cellule
{
    int val;
    struct Cellule *suiv;
} Cellule;

/* =========================
   CREER CELLULE
   ========================= */
Cellule* creerCellule(int x)
{
    Cellule *p = (Cellule*) malloc(sizeof(Cellule));
    p->val = x;
    p->suiv = NULL;
    return p;
}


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


void afficherListe(Cellule *t)
{
    while(t != NULL)
    {
        printf("%d -> ", t->val);
        t = t->suiv;
    }
    printf("NULL\n");
}


int main()
{
    int n = 100;
    int x;
    int trouve = 0;

    srand(time(NULL));


    Cellule *liste = construireListe(n);

    printf("Liste generee :\n");
    afficherListe(liste);


    printf("\nDonner la valeur a rechercher : ");
    scanf("%d", &x);

    Cellule *p = liste;

    while(p != NULL)
    {
        if(p->val == x)
        {
            trouve = 1;
            break;
        }
        p = p->suiv;
    }


    if(trouve == 1)
        printf("Resultat : 1 (trouve)\n");
    else
        printf("Resultat : 0 (non trouve)\n");

    return 0;
}
/*T(n)=O(n) */
