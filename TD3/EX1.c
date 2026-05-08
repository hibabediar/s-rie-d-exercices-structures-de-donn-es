#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* =========================
   STRUCTURE DE LISTE CHAÎNÉE
   ========================= */
typedef struct Cellule
{
    int val;
    struct Cellule *suiv;
} Cellule;

/* =========================
   CRÉATION D'UN NOEUD
   ========================= */
Cellule* creerCellule(int x)
{
    Cellule *p = (Cellule*) malloc(sizeof(Cellule));
    p->val = x;
    p->suiv = NULL;
    return p;
}

/* =========================
   CONSTRUCTION DE LA LISTE
   ========================= */
Cellule* construireListe(int n)
{
    Cellule *tete = NULL;
    Cellule *courant = NULL;
    int i;

    for(i = 0; i < n; i++)
    {
        int r = rand() % 100;

        Cellule *nouveau = creerCellule(r);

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
   AFFICHAGE DE LA LISTE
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
   MAIN
   ========================= */
int main()
{
    int n = 100;

    srand(time(NULL)); // initialisation aléatoire

    Cellule *liste = construireListe(n);

    printf("Liste de 100 elements aleatoires :\n");
    afficherListe(liste);

    return 0;
}
/* complexité: o(1)*/
