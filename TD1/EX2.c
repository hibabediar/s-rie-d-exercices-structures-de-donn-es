#include <stdio.h>
#include <stdlib.h>

/* =========================
   Structure Heure
   ========================= */
typedef struct {
    int h;
    int m;
    int s;
} Heure;

/* =========================
   1. Conversion Heure -> secondes
   ========================= */
int HeureEnSecondes(Heure t)
{
    return t.h * 3600 + t.m * 60 + t.s;
}

/* =========================
   2. Conversion secondes -> Heure
   ========================= */
Heure SecondesEnHeure(int total)
{
    Heure t;

    t.h = total / 3600;      // calcul des heures
    total = total % 3600;

    t.m = total / 60;        // calcul des minutes
    t.s = total % 60;        // reste = secondes

    return t;
}

/* =========================
   3. Addition de deux heures
   ========================= */
Heure AjouterHeures(Heure a, Heure b)
{
    int total = HeureEnSecondes(a) + HeureEnSecondes(b);
    return SecondesEnHeure(total);
}

/* =========================
   4. Différence entre deux heures
   ========================= */
Heure DifferenceHeures(Heure a, Heure b)
{
    int diff = HeureEnSecondes(a) - HeureEnSecondes(b);

    // éviter les valeurs négatives
    if (diff < 0)
        diff = -diff;

    return SecondesEnHeure(diff);
}

/* =========================
   Affichage d'une heure
   ========================= */
void AfficherHeure(Heure t)
{
    printf("%02d:%02d:%02d\n", t.h, t.m, t.s);
}

/* =========================
   Programme principal
   ========================= */
int main()
{
    Heure h1, h2, somme, diff;
    int totalSec;

    /* ----- Saisie des heures ----- */
    printf("Donner la premiere heure (h m s) : ");
    scanf("%d %d %d", &h1.h, &h1.m, &h1.s);

    printf("Donner la deuxieme heure (h m s) : ");
    scanf("%d %d %d", &h2.h, &h2.m, &h2.s);

    /* ----- Conversion Heure -> secondes ----- */
    totalSec = HeureEnSecondes(h1);
    printf("\nHeure 1 en secondes = %d\n", totalSec);

    /* ----- Conversion secondes -> Heure ----- */
    printf("Conversion inverse = ");
    AfficherHeure(SecondesEnHeure(totalSec));

    /* ----- Addition ----- */
    somme = AjouterHeures(h1, h2);
    printf("\nSomme des deux heures = ");
    AfficherHeure(somme);

    /* ----- Différence ----- */
    diff = DifferenceHeures(h1, h2);
    printf("Difference des deux heures = ");
    AfficherHeure(diff);

    return 0;
}
