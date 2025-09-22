/*
    Scrivereunalgoritmoperdeterminareseunnumerominingressoèprimoo non primo.
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    int divi = 0;
    printf("Inserisci un numero:\t");
    scanf("%d", &n);

    if(n >= 0){
        for (int i = 0; i <= n; i++)
        {
            if (n % i == 0)
            {
                divi++;
            }
        }
        
    } else {
        printf("Il numero da lei inserito è pari a zero");
    }

    if (divi == 2)
    {
        printf("il numero da lei inserito è primo");
    } else{
        printf("Il numero non è primo\n");
    }
}
