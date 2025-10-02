#include <stdio.h>


int main()
{
    int G,M,A;
    int N0, N1, N2, N3;
    int JD;

    printf("Inserisci un giorno: ");
    scanf("%d", &G);
    printf("Inserisci un mese: ");
    scanf("%d", &M);
    printf("Inserisci un anno: ");
    scanf("%d", &A);

    N0 = (M-14)/12;
    N1 = (1461*(A+4800+N0)) / 4;
    N2 = (367*(M - 2 - (12*N0))) / 12;
    N3 = (3*(A+4900+N0)) / 400;
    JD = N1 + N2 - N3 + G - 32075;

    printf("Il giorno giuliano è: %d\n", JD);
}