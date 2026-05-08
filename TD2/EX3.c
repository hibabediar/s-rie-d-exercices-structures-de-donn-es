#include <stdio.h>

/* =========================================================
   1. PUISSANCE SIMPLE (récursive)
   ========================================================= */
int puissance(int a, int n)
{
    if(n == 0)
        return 1;
    else
        return a * puissance(a, n - 1);
}

/* =========================================================
   2. EXPONENTIATION RAPIDE (récursive)
   ========================================================= */
int puissanceRapide(int a, int n)
{
    if(n == 0)
        return 1;

    if(n % 2 == 0)
    {
        int p = puissanceRapide(a, n / 2);
        return p * p;
    }
    else
    {
        return a * puissanceRapide(a, n - 1);
    }
}

/* =========================================================
   3. SOMME RÉCURENTE : 1 + 2 + ... + n
   ========================================================= */
int somme(int n)
{
    if(n == 0)
        return 0;
    else
        return n + somme(n - 1);
}

/* =========================================================
   4. MENU PRINCIPAL POUR TESTER
   ========================================================= */
int main()
{
    int choix, a, n;

    do
    {

        printf("1. Puissance (recursif)\n");
        printf("2. Puissance rapide\n");
        printf("3. Somme 1..n\n");
        printf("0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch(choix)
        {
            case 1:
                printf("Donner a et n : ");
                scanf("%d %d", &a, &n);
                printf("Resultat = %d\n", puissance(a, n));
                break;

            case 2:
                printf("Donner a et n : ");
                scanf("%d %d", &a, &n);
                printf("Resultat = %d\n", puissanceRapide(a, n));
                break;

            case 3:
                printf("Donner n : ");
                scanf("%d", &n);
                printf("Somme = %d\n", somme(n));
                break;

            case 0:
                printf("Fin du programme.\n");
                break;

            default:
                printf("Choix invalide.\n");
        }

    } while(choix != 0);

    return 0;
}
