#include <stdio.h>

int indiceMin(int tab[], int n)
{
    int i;
    int index = 0;

    for(i = 1; i < n; i++)
    {
        if(tab[i] < tab[index])
        {
            index = i;
        }
    }

    return index;
}

int main()
{
    int tt[] = {7, 4, 2, 4, 2, 9};
    int n = sizeof(tt) / sizeof(tt[0]);

    printf("Index du min = %d\n", indiceMin(tt, n));

    return 0;
}

/* L’algorithme parcourt le tableau une seule fois
 Il fait un nombre linéaire d’opérations

Donc la complexité est :O(n)
*/
