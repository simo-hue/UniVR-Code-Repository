#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    FILE *fp;
    typedef struct veicolo
    {
        char marca[31];
        char modello[31];
        int cv;
    }veicolo;
    
    char riga[100];

    fp = fopen("FILE DI TESTO/esempio.csv", "r");
    
    if(fp != NULL){
        veicolo v[2];
        char *token;

        fgets(riga, 100, fp);

        token = strtok(riga, ";");
            
        
        while(!feof(fp)){
            printf("%c", c);
            fscanf(fp, "%c", &c);
        }
        printf("\n\n");
    }else{
        printf("NO APERTO\n\n");
    }
    /* code */
    return 0;
}
