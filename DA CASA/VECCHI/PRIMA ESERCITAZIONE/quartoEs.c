/*
    Scrivereunalgoritmochechiedeiningressounnumeropositivone restituisce in uscita tutti i numeri da 0 a n. Se n=5, verranno stampati i numeri 0 1 2 3 4 5.
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    printf("Inserisci un numero:\t");
    scanf("%d", &n);

    if(n >= 0){
        for (int i = 0; i < n; i++)
        {
            printf("%d \n", i);
        }
        
    } else {
        printf("avevo detto un numero positivo");
    }
    


    return 0;
}
