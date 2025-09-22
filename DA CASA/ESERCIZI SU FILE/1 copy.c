#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char const *argv[])
{
    char riga[200];

    char *token;
    FILE *fp;

    fp = fopen("FILE DI TESTO/uragani.csv", "r");
    
    if(fp){
        // Fino a che ci sono righe:
        while(fgets(riga, sizeof(riga), fp)){
            token = strtok(riga, ";");

            // Scorro tutti i campi del file csv:
            while(token){ // Finchè non è NULL:
                printf("%s", token);
                token = strtok(NULL, ",");
            }
            printf("\n");
        }
    }else{
        printf("errori in apertura file\n\n");
    }

    /* code */
    return 0;
}
