/*
     Scriverel’algoritmopercalcolarelasommadinnumeri(conndatoin ingresso dall’utente all’inizio).
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    int dim;
    int somma = 0;

    printf("Inserisci ul numero di elementi che si vuole sommare:\t");
    scanf("%d", &dim);

    if(n >= 0){
        for (int i = 0; i < dim; i++)
        {
            printf("Inserisci un numero:\t");
            scanf("%d", &n);
            somma = somma + n;
        }
        printf("La somma degli elementi inseriti da lei vale :  %d", somma);
        
    } else {
        printf("la somma deve essere un numero positivo");
    }
    


    return 0;
}
