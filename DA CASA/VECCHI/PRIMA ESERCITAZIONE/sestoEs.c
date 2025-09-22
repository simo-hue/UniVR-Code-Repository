/*
    Scrivereunalgoritmochechiedeiningresso10numeriestampaavideo quanti numeri positivi, quanti negativi e quanti 0 sono stati inseriti. Ad esempio, se in ingresso ricevo 0 -3 -2 0 5 6 7 -8 -4 9 stamperò: Sono stati inseriti 4 negativi, 4 positivi e 2 zero.
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    int positivi = 0;
    int negativi = 0;
    int zeri = 0;
    

        for (int i = 0; i < 10; i++){
            printf("\nInserisci un numero:\t");
            scanf("%d", &n);

            if (n == 0)
            {
                printf("\nIl numero da lei inserito è pari a zero\n");
                zeri++;
            } else if (n > 0)
            {
                printf("\nIl numero da lei inserito è maggiore di zero\n");
                positivi++;
            }
            else
            {
                printf("\nIl numero da lei inserito è negativo!\n");
                negativi++;
            }
        }
        printf("Ha inserito 10 numeri di cui: \n\n %d \t sono positivi \n %d \t sono negativi \n %d \t sono pari a zero ", positivi, negativi, zeri);
        
    }
