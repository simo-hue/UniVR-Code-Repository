/*
     Disegnare un algoritmo che chiede all'utente i parametri a e b di
un'equazione di primo grado ax+b = 0. L'algoritmo  calcola e
visualizza la soluzione dell'equazione (si ricordi che l'equazione
può essere impossibile o indeterminata).
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a, b;
    int result;

    printf("Inserisci il valore a dell'equazione:\t");
    scanf("%d", &a);

    printf("Inserisci il valore b dell'equazione:\t");
    scanf("%d", &b);

    printf("\n\nL'equazione da cacolare è: \t %dx + %d = 0 \n\n", a, b);
    
    if(a == 0 && b == 0){
        printf("equazione impossibile");
    } else if (a == 0)
    {
        printf("equazione indeterminata");
    } else
    {
       printf("Il risultato dell' equazione vale:  \t %f", (float) b / a);
    }
    
    
    
}
