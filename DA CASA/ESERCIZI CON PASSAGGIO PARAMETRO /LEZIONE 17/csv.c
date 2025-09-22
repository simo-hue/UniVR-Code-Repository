#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_NOME 31

typedef struct persona {
    int anni;
    char nome[MAX_NOME];
} persona;

int main() {
    FILE *file;
    char riga[100];
    persona *persone = NULL;
    int num_persone = 0;
    int max_persone = 0;

    file = fopen("prova.csv", "r");
    if (file == NULL) {
        printf("Errore nell'apertura del file");
        return 1;
    } else {
        while (fgets(riga, 100, file) != NULL) {
            if (num_persone >= max_persone) {
                max_persone += 10;
                persone = realloc(persone, max_persone * sizeof(persona));
                if (persone == NULL) {
                    printf("Errore nell'allocazione della memoria");
                    return 1;
                }
            }
            char *token = strtok(riga, ";");
            strcpy(persone[num_persone].nome, token);

            token = strtok(NULL, ";");
            persone[num_persone].anni = atoi(token);

            num_persone++;
        }
    }
    fclose(file);

    // Stampa dei dati
    for (int i = 0; i < num_persone; i++) {
        printf("%s ha %d anni\n", persone[i].nome, persone[i].anni);
    }

    free(persone);
    return 0;
}
