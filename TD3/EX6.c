#include <stdio.h>
#include <stdlib.h>

/* =========================
   STRUCTURE PILE
   ========================= */
typedef struct Pile
{
    int val;
    struct Pile *suiv;
} Pile;

/* =========================
   PUSH
   ========================= */
void push(Pile **P, int x)
{
    Pile *nouveau = (Pile*) malloc(sizeof(Pile));
    nouveau->val = x;
    nouveau->suiv = *P;
    *P = nouveau;
}

/* =========================
   POP
   ========================= */
int pop(Pile **P)
{
    if(*P == NULL)
        return -1;

    Pile *temp = *P;
    int x = temp->val;
    *P = temp->suiv;
    free(temp);

    return x;
}

/* =========================
   AFFICHAGE PILE
   ========================= */
void afficherPile(Pile *P)
{
    while(P != NULL)
    {
        printf("%d -> ", P->val);
        P = P->suiv;
    }
    printf("NULL\n");
}

/* =========================
   PROCEDURE PairImpair
   ========================= */
void PairImpair(Pile **P1, Pile **P2)
{
    Pile *P3 = NULL;
    int x;

    while(*P1 != NULL)
    {
        x = pop(P1);

        if(x % 2 == 0)
            push(P2, x);
        else
            push(&P3, x);
    }

    while(P3 != NULL)
    {
        push(P2, pop(&P3));
    }
}

/* =========================
   MAIN
   ========================= */
int main()
{
    Pile *P1 = NULL;
    Pile *P2 = NULL;

    /* création de P1 */
    push(&P1, 5);
    push(&P1, 2);
    push(&P1, 9);
    push(&P1, 4);
    push(&P1, 7);
    push(&P1, 6);

    printf("Pile P1 initiale :\n");
    afficherPile(P1);

    PairImpair(&P1, &P2);

    printf("\nPile P1 apres traitement :\n");
    afficherPile(P1);

    printf("\nPile P2 apres traitement :\n");
    afficherPile(P2);

    printf("\nTraitement termine.\n");

    return 0;
}
