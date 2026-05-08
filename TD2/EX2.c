#include <stdio.h>

#define N 100
#define M 100

int MiniMax(int A[N][M], int n, int m)
{
    int i, j;

    // max de la première ligne
    int minMax = A[0][0];

    for(j = 1; j < m; j++)
    {
        if(A[0][j] > minMax)
            minMax = A[0][j];
    }

    // parcours des autres lignes
    for(i = 1; i < n; i++)
    {
        int maxLigne = A[i][0];

        for(j = 1; j < m; j++)
        {
            if(A[i][j] > maxLigne)
                maxLigne = A[i][j];
        }

        if(maxLigne < minMax)
            minMax = maxLigne;
    }

    return minMax;
}

int main()
{
    int A[N][M];
    int n, m;
    int i, j;

    // saisie des dimensions
    printf("Donner le nombre de lignes (n) : ");
    scanf("%d", &n);

    printf("Donner le nombre de colonnes (m) : ");
    scanf("%d", &m);

    // saisie de la matrice
    printf("Donner les elements de la matrice :\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < m; j++)
        {
            printf("A[%d][%d] = ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    // affichage du résultat
    printf("\nMiniMax = %d\n", MiniMax(A, n, m));

    return 0;
}

/*— Compexit´e : T(m,n)=4*m*n+3*n-2 ;
— Ordre : O(nm), si m = n alors on est en O(n2) ;  */
