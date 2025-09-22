/*
    dati 3 numeri determinare quello con valore più alto
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a, b, c;
    int max;

    printf("Inserisci un numero:\t");
    scanf("%d", &a);

    printf("Inserisci un numero:\t");
    scanf("%d", &b);

    printf("Inserisci un numero:\t");
    scanf("%d", &c);

    if (a > b && a > c){
        max = a;
    } else if (b > a && b > c){
            max = b;
    } else if (c > a && c > b){
        max = c;
    }

    printf("%d è il maggiore tra i 3 numeri inseriti", max);
}
