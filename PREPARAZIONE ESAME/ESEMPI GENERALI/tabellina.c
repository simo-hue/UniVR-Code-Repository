#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    FILE *fp;
    int numero;

    fp = fopen("/Users/simo/Desktop/CODING/C /UNI/PREPARAZIONE ESAME/ESEMPI GENERALI/CARTELLA FILE/tabellina.txt", "w");

    char c;

    if(fp){
        printf("INSERISCI UN NUMERO PER VISUALIZZARE TABELLINA: ");
        scanf("%d", &numero);

        for(int i = 1; i <= numero; i++){
            for(int j = 1; j <= 10; j++){
                fprintf(fp, "%4d", j * i);
            }
            fprintf(fp, "\n");
        }
         
    }    
    
    return 0;
}
