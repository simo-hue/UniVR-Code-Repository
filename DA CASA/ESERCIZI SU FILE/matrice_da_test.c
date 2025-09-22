#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[]) {
    int n;
    srand(1);

    printf("Inserire dimensioni della matrice: ");
    scanf("%d", &n);

    int matrix[n][n];

    FILE *fp;

    fp = fopen("FILE DI TESTO/input_per_matrice.txt", "r");  // Apri il file in modalità lettura

    if (fp) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                fscanf(fp, "%d", &matrix[i][j]);  // Leggi un numero dal file e lo salva nella matrice
            }
        }
        fclose(fp);  // Chiudi il file
    } else {
        printf("errore input da file\n");
    }

    // Stampa la matrice
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
