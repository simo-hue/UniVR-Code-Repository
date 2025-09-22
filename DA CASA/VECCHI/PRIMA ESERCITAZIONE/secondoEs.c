/*
    Scrivereunalgoritmochechiedeiningressounnumeronestampa “Positivo”, “Negativo” o “Zero”.
*/

#include <stdio.h>
int main(int argc, char const *argv[])
{
    int n;
    printf("Inserisci un numero:\t");
    scanf("%d", &n);

    if(n > 0){
        printf("Il numero precedente da lei inserito è maggiore di zero!");  
    }
    else if(n == 0){
        printf("Il numero precedente da lei inserito è pari a zero!"); 
    } 
    else if(n < 0){
        printf("Il numero precedente da lei inserito è minore di zero!"); 
    }
    


    return 0;
}
