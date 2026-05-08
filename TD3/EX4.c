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
   CREER NOEUD
   ========================= */
Cellule* creerCellule(int x)
{
    Cellule *p = (Cellule*) malloc(sizeof(Cellule));
    p->val = x;
    p->suiv = NULL;
    return p;
}

/* =========================
   AJOUT EN FIN
   ========================= */
Cellule* ajouterFin(Cellule *t, int x)
{
    Cellule *nouveau = creerCellule(x);

    if(t == NULL)
        return nouveau;

    Cellule *p = t;

    while(p->suiv != NULL)
        p = p->suiv;

    p->suiv = nouveau;

    return t;
}

/* =========================
   CREATION LISTE
   ========================= */
Cellule* construireListe(int n)
{
    Cellule *t = NULL;
    int i;

    for(i = 0; i < n; i++)
        t = ajouterFin(t, rand() % 100);

    return t;
}

/* =========================
   AFFICHAGE
   ========================= */
void afficher(Cellule *t)
{
    while(t != NULL)
    {
        printf("%d -> ", t->val);
        t = t->suiv;
    }
    printf("NULL\n");
}

/* =========================
   FUSION A ET B
   ========================= */
Cellule* fusion(Cellule *A, Cellule *B)
{
    Cellule *C = NULL;

    /* 1. alternance A1 B1 A2 B2 ... */
    while(A != NULL && B != NULL)
    {
        C = ajouterFin(C, A->val);
        C = ajouterFin(C, B->val);

        A = A->suiv;
        B = B->suiv;
    }

    /* 2. reste de A */
    while(A != NULL)
    {
        C = ajouterFin(C, A->val);
        A = A->suiv;
    }

    /* 3. reste de B */
    while(B != NULL)
    {
        C = ajouterFin(C, B->val);
        B = B->suiv;
    }

    return C;
}

/* =========================
   MAIN
   ========================= */
int main()
{
    srand(time(NULL));

    int m = 5, n = 8;

    Cellule *A = construireListe(m);
    Cellule *B = construireListe(n);

    printf("Liste A :\n");
    afficher(A);

    printf("Liste B :\n");
    afficher(B);

    Cellule *C = fusion(A, B);

    printf("Liste C (fusion) :\n");
    afficher(C);

    return 0;
}
