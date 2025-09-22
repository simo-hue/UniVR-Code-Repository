/*
    crivere l’algoritmo per calcolare la somma di una sequenza di numeri (l’inserimento dello 0 termina la sequenza).
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int somma = 0;
    int n;

    while (n != 0)
    {
        printf("inserire un numero: \t");
        scanf("%d", &n);
        somma = somma + n;
        printf("\n \n La somma parziale vale: \t %d \n \n", somma);
    }
    
}
