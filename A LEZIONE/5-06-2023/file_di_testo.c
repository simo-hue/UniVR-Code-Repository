#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define FNAME "esempio.txt"
#define maxStringhe 15
#define sogliaMin 4

/**
 * Stampare parole ripetute da almeno 4 caratteri:
 * 
 * Dovrebbe stampare passo ed adagio;
*/

int main(int argc, char const *argv[])
{
    FILE *fid = fopen(FNAME, "r");
    char p1[maxStringhe + 1], p2[maxStringhe + 1]; // tengo conto del terminatore

    if(fid){
        // leggo la prima parola
        fscanf(fid, "%s", p1);
        while(!feof(fid)){

            // Acquisisco anche la seconda
            fscanf(fid, "%s", p2);

            // Faccio il confronto e poi eventualmente scrivo
            if(strcmp(p1, p2) == 0 && strlen(p1) > sogliaMin && !feof(fid)){ // Devo controllare che il file non sia finito dato che ho letto 2 volte
                printf("%s\n", p1);
            }            
            // Mi salvo il valore della seconda nella prima
            strcpy(p1, p2);
        }
    }else{
        printf("Errore apertura del file\n");
    }
    /* code */
    return 0;
}
