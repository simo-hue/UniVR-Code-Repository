/*
    Scrivere un algoritmo che chiede in ingresso un numero positivo ne stampa il suo precedente.
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    printf("Inserisci un numero:\t");
    scanf("%d", &n);

    if(n > 0){
        printf("Il numero precedente a %d è %d \n", n, n - 1); 
    }
    else
    {
        printf("avevo detto un numero positivo");
    }
    


    return 0;
}
