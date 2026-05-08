

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TMAX 100

typedef struct {
    int x;
    int y;
} Point;

void AfficherPoint(Point p)
{
    printf("(%d,%d)\n", p.x, p.y);
}

Point SaisirPoint()
{
    Point p;
    printf("Donner x et y : ");
    scanf("%d %d", &p.x, &p.y);
    return p;
}

/* tri simple (exemple) */
void tritab(Point *T, int n)
{
    int i, j;
    Point temp;

    for(i = 0; i < n-1; i++)
    {
        for(j = i+1; j < n; j++)
        {
            if(T[i].x > T[j].x)
            {
                temp = T[i];
                T[i] = T[j];
                T[j] = temp;
            }
        }
    }
}

int main()
{
    Point a;
    int i, taille;

    a = SaisirPoint();
    AfficherPoint(a);

    Point TStat[TMAX], *TDyn = NULL;

    printf("Donner la taille (<TMAX) du tableau : ");
    scanf("%d", &taille);

    TDyn = (Point*) malloc(taille * sizeof(Point));

    srand(time(NULL));

    for(i = 0; i < taille; i++)
    {
        TStat[i].x = rand() % 100;
        TStat[i].y = rand() % 100;

        TDyn[i].x = rand() % 100;
        TDyn[i].y = rand() % 100;
    }

    printf("\nTableau statique:\n");
    for(i = 0; i < taille; i++)
        AfficherPoint(TStat[i]);

    printf("\nTableau dynamique:\n");
    for(i = 0; i < taille; i++)
        AfficherPoint(TDyn[i]);

    tritab(TDyn, taille);

    printf("\nApres tri:\n");
    for(i = 0; i < taille; i++)
        AfficherPoint(TDyn[i]);



    return 0;
}
