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
} LISTE;

/* =========================
   CREATION CELLULE
   ========================= */
LISTE* creer(int x)
{
    LISTE *p = (LISTE*) malloc(sizeof(LISTE));
    p->val = x;
    p->suiv = NULL;
    return p;
}

/* =========================
   CREATION LISTE
   ========================= */
LISTE* creerListe(int n)
{
    LISTE *L = NULL, *courant = NULL;

    for(int i = 0; i < n; i++)
    {
        LISTE *nouveau = creer(rand() % 100);

        if(L == NULL)
        {
            L = nouveau;
            courant = nouveau;
        }
        else
        {
            courant->suiv = nouveau;
            courant = nouveau;
        }
    }

    return L;
}

/* =========================
   AFFICHAGE LISTE
   ========================= */
void afficher(LISTE *L)
{
    while(L != NULL)
    {
        printf("%d -> ", L->val);
        L = L->suiv;
    }
    printf("NULL\n");
}


void DestructionListe(LISTE **L)
{
    LISTE *ptr;

    if (*L == NULL)
        exit(0);

    while (*L != NULL)
    {
        ptr = *L;
        *L = (*L)->suiv;
        free(ptr);
    }
}


int main()
{
    srand(time(NULL));

    LISTE *L = creerListe(10);

    printf("Liste avant destruction:\n");
    afficher(L);

    DestructionListe(&L);

    printf("\nListe apres destruction:\n");
    afficher(L);

    return 0;
}
