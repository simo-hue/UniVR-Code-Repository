#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char marca[30];
    char modello[10];
    int cavalli;
    int cilindri;
    int annoProduzione;
} vettura;

void stampaStruct(vettura v) {
    printf("\nMarca: %s\n", v.marca);
    printf("Modello: %s\n", v.modello);
    printf("Cilindri: %d\n", v.cilindri);
    printf("Cavalli: %d\n", v.cavalli);
    printf("Anno Di Produzione: %d\n", v.annoProduzione);
    printf("\n\n");
}

int main(int argc, char const *argv[]) {
    FILE *fid;
    char riga[200];
    char ricercaMarca[30];
    char *token;
    int i = 0, trovati = 0;
    vettura vet[5];

    fid = fopen("FILE/auto.csv", "r");

    if (fid) {
        // LEGGO LA MARCA:
        printf("INSERIRE LA MARCA CHE SI VUOLE RICERCARE: ");
        scanf("%s", ricercaMarca);
        
        // MI SALVO NELLA STRUCT LE INFO DELLE AUTO = MARCA RICERCA:
        while (fgets(riga, sizeof(riga), fid) != NULL) {
            // INIZIO A DIVIDERE LA STRINGA TRAMITE I ";":
            token = strtok(riga, ";");
            if (strcmp(token, ricercaMarca) == 0) {
                trovati++;
                strcpy(vet[i].marca, token);

                token = strtok(NULL, ";");
                strcpy(vet[i].modello, token);

                token = strtok(NULL, ";");
                sscanf(token, "%d", &vet[i].cavalli);

                token = strtok(NULL, ";");
                sscanf(token, "%d", &vet[i].cilindri);

                token = strtok(NULL, ";");
                sscanf(token, "%d", &vet[i].annoProduzione);

                stampaStruct(vet[i]);
                i++;
            }
        }
        fclose(fid);
        if (trovati == 0) {
            printf("\nMARCA NON TROVATA\n\n");
        }else{
            printf("\nCI SONO %d RISULTATI\n\n", trovati);
        }
    } else {
        printf("Errore in apertura del file\n\n");
    }

    return 0;
}
