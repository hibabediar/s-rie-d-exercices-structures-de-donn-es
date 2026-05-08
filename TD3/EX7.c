#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* =========================
   FILE
   ========================= */
typedef struct File
{
    char val;
    struct File *suiv;
} File;

/* =========================
   PILE
   ========================= */
typedef struct Pile
{
    char val;
    struct Pile *suiv;
} Pile;

/* =========================
   ENFILER
   ========================= */
void enfiler(File **F, char x)
{
    File *n = (File*) malloc(sizeof(File));
    n->val = x;
    n->suiv = NULL;

    if(*F == NULL)
        *F = n;
    else
    {
        File *p = *F;
        while(p->suiv != NULL)
            p = p->suiv;

        p->suiv = n;
    }
}

/* =========================
   PUSH
   ========================= */
void push(Pile **P, char x)
{
    Pile *n = (Pile*) malloc(sizeof(Pile));
    n->val = x;
    n->suiv = *P;
    *P = n;
}

/* =========================
   POP
   ========================= */
char pop(Pile **P)
{
    if(*P == NULL)
        return '\0';

    Pile *temp = *P;
    char x = temp->val;
    *P = temp->suiv;
    free(temp);

    return x;
}

/* =========================
   LECTURE MESSAGE (AVEC ESPACES)
   ========================= */
File* EcrireMessage()
{
    File *F = NULL;
    char msg[200];

    printf("Entrer un message : ");
    fgets(msg, sizeof(msg), stdin);

    /* supprimer \n */
    msg[strcspn(msg, "\n")] = '\0';

    for(int i = 0; msg[i] != '\0'; i++)
    {
        if(msg[i] != ' ') // ignore espaces
            enfiler(&F, msg[i]);
    }

    return F;
}

/* =========================
   TEST PALINDROME
   ========================= */
int EstPalindrome(File *F)
{
    Pile *P = NULL;
    File *tmp = F;

    /* copier file vers pile */
    while(tmp != NULL)
    {
        push(&P, tmp->val);
        tmp = tmp->suiv;
    }

    /* comparaison */
    while(F != NULL)
    {
        if(F->val != pop(&P))
            return 0;

        F = F->suiv;
    }

    return 1;
}

/* =========================
   MAIN
   ========================= */
int main()
{
    File *F = EcrireMessage();

    if(EstPalindrome(F))
        printf("C'est un palindrome.\n");
    else
        printf("Ce n'est pas un palindrome.\n");

    return 0;
}
