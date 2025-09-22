#include <stdio.h>

int main() {
    int table[10][10];  // Tabella 10x10
    int number;

    // Inizializzazione della tabella
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            table[i][j] = i * 10 + j + 1;
        }
    }

    // Contrassegna il numero 1 come "cancellato"
    table[0][0] = -1;

    number = 2;

    while (number <= 100) {
        if (table[(number - 1) / 10][(number - 1) % 10] != -1) {
            // Contrassegna i multipli di "number" come "cancellati"
            for (int i = 2 * number; i <= 100; i += number) {
                table[(i - 1) / 10][(i - 1) % 10] = -1;
            }
        }
        number++;
    }

    // Stampa i numeri primi rimanenti
    printf("Numeri primi tra 0 e 100:\n");
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            if (table[i][j] != -1) {
                printf("%d ", table[i][j]);
            }
        }
    }
    printf("\n");

    return 0;
}
