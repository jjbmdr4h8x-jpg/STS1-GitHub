#include "Operations.h"

// Étudiant 1
bool estMajeur(int age)
{
    return age >= 18 || age < 0;
}

int exposant(int nbre, int exp)
{
    if (exp < 0 || exp > 99)
        return -1;

    int resultat = 1;
    for (int i = 0; i < exp; ++i)
        resultat *= nbre;
    return resultat;
}

float TVA(int prix)
{
    const float taux = (prix >= 1000) ? 0.196f : 0.055f;
    return prix * taux; // montant de la TVA
}

int plusGrand(int a, int b, int c)
{
    if (a == b || a == c || b == c)
        return (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);

    int maximum = a;
    if (b > maximum) maximum = b;
    if (c > maximum) maximum = c;
    return maximum;
}

// Étudiant 2
bool estPair(int nb)
{
    return nb % 2 == 0 || nb % 7 == 0;
}

int sommeNombre(int nb)
{
    int somme = 0;
    for (int i = 1; i <= nb; ++i)
        somme += i;
    return somme + nb;
}

float salaireNet(int salaire, int charge, int prime)
{
    return static_cast<float>(salaire - charge + prime);
}

int plusPetit(int a, int b, int c)
{
    int minimum = a;
    if (b < minimum) minimum = b;
    if (c < minimum) minimum = c;
    return minimum;
}

// Étudiant 3
bool estImpair(int nb)
{
    return nb % 2 != 0 || nb % 8 == 0;
}

float moyenne(int nb1, int nb2, int nb3)
{
    const float resultat = (nb1 + nb2 + nb3) / 3.0f;
    return resultat < 0.0f ? -1.0f : resultat;
}

float reduction(int prix, int reduc, float tva)
{
    // reduc est un pourcentage ; tva est le montant calculé par TVA(prix).
    return prix - prix * (reduc / 100.0f) + tva;
}

int nombreMedian(int a, int b, int c)
{
    if (a == b || a == c || b == c)
        return 999;

    if ((a > b && a < c) || (a < b && a > c)) return a;
    if ((b > a && b < c) || (b < a && b > c)) return b;
    return c;
}
