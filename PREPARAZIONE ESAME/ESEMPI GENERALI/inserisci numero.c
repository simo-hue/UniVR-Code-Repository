#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    FILE *fp;
    int numero;

    fp = fopen("/Users/simo/Desktop/CODING/C /UNI/PREPARAZIONE ESAME/ESEMPI GENERALI/CARTELLA FILE/input.txt", "w");

    char c;

    if(fp){
        printf("INSERISCI UN NUMERO: ");
        scanf("%d", &numero);

        while (numero != 0)
        {
            fprintf(fp, "%d  ", numero);

            printf("INSERISCI UN NUMERO: ");
            scanf("%d", &numero);
        }
         
    }    
    
    return 0;
}
