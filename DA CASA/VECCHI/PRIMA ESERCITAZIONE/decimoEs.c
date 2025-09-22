/*
    dati n numeri determinare quello con valore più alto
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int a;
    int dim;
    int max = 0;

    printf("Inserisci il numero di elementi che si vuole confrontare:\t");
    scanf("%d", &dim);

    for (int i = 0; i < dim; i++)
    {
        printf("Inserisci un numero:\t");
        scanf("%d", &a);
        if (a > max)
        {
            printf("%d è il nuovo massimo", a);
            max = a;
        } else
        {
            printf("il numero da lei inserito è inferiore al massimo \n");
        }
    }
}
