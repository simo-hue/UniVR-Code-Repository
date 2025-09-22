#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LENGTH 100

char* trovaParolaFrequente(const char* filename) {
    FILE* fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Errore nell'apertura del file.\n");
        return NULL;
    }

    // Inizializzazione delle variabili
    char parola[MAX_LENGTH];
    char parolaFrequente[MAX_LENGTH] = "";
    int conteggioFrequenza = 0;
    int conteggioCorrente;
    
    while (fscanf(fp, "%s", parola) == 1) {
        conteggioCorrente = 1;

        // Controlla se la parola è già stata incontrata prima
        rewind(fp); // Torna all'inizio del file
        char parolaLetta[MAX_LENGTH];
        while (fscanf(fp, "%s", parolaLetta) == 1) {
            if (strcmp(parola, parolaLetta) == 0) {
                conteggioCorrente++;
            }
        }

        // Verifica se la parola corrente ha una frequenza maggiore
        if (conteggioCorrente > conteggioFrequenza) {
            conteggioFrequenza = conteggioCorrente;
            strcpy(parolaFrequente, parola);
        }
    }

    fclose(fp);

    if (conteggioFrequenza > 0) {
        return strdup(parolaFrequente); // Restituisce la copia dinamica della parola frequente
    } else {
        printf("Nessuna parola trovata nel file.\n");
        return NULL;
    }
}

int main() {
    char filename[MAX_LENGTH];
    printf("Inserisci il nome del file di testo: ");
    scanf("%s", filename);

    char* parolaFrequente = trovaParolaFrequente(filename);
    if (parolaFrequente != NULL) {
        printf("Parola più frequente nel file: %s\n", parolaFrequente);
        free(parolaFrequente);
    }

    return 0;
}
