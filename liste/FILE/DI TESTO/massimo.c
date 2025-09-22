#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <ctype.h>

int trovaNumeroMassimo(const char* filename) {
    FILE* fp = fopen(filename, "r");  // Apertura del file in modalità di lettura
    if (fp == NULL) {
        printf("Errore nell'apertura del file.\n");
        return INT_MIN;  // Restituisce il valore minimo se l'apertura del file fallisce
    }

    int numeroMassimo = INT_MIN;  // Variabile per il numero massimo trovato, inizializzata al valore minimo
    char word[100];  // Array di caratteri per memorizzare ogni parola letta dal file
    int numeroCorrente;

    while (fscanf(fp, "%s", word) != EOF) {  // Legge una parola alla volta dal file
        if (sscanf(word, "%d", &numeroCorrente) == 1) {  // Verifica se la parola può essere convertita in un numero intero
            if (numeroCorrente > numeroMassimo) {  // Confronta il numero corrente con il massimo precedente
                numeroMassimo = numeroCorrente;  // Aggiorna il massimo se il numero corrente è maggiore
            }
        }
    }

    fclose(fp);  // Chiusura del file

    if (numeroMassimo != INT_MIN) {
        return numeroMassimo;  // Restituisce il numero massimo trovato
    } else {
        printf("Nessun numero trovato nel file.\n");
        return INT_MIN;  // Restituisce il valore minimo se nessun numero è stato trovato nel file
    }
}

int main() {
    char filename[100];
    printf("Inserisci il nome del file di testo: ");
    scanf("%s", filename);

    int numeroMassimo = trovaNumeroMassimo(filename);  // Chiama la funzione per trovare il numero massimo nel file
    if (numeroMassimo != INT_MIN) {
        printf("Numero massimo nel file: %d\n", numeroMassimo);  // Stampa il numero massimo se è stato trovato
    }

    return 0;
}
