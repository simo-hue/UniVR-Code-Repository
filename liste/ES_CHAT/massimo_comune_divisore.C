#include <stdio.h>

/**
 * 5 15
*/

// Funzione ricorsiva per calcolare il Minimo Comune Divisore (MCD) tra due numeri
int mcd(int a, int b) {
    if (b == 0) {
        // Se il secondo numero è 0, allora il MCD è il primo numero
        return a;
    } else {
        // Altrimenti, calcoliamo ricorsivamente il MCD tra b e il resto della divisione tra a e b
        return mcd(b, a % b);
    }
}

int main() {
    int num1, num2;

    // Input dei numeri da parte dell'utente
    printf("Inserisci il primo numero: ");
    scanf("%d", &num1);

    printf("Inserisci il secondo numero: ");
    scanf("%d", &num2);

    // Calcolo del MCD utilizzando la funzione ricorsiva mcd()
    int risultato = mcd(num1, num2);

    // Output del risultato del MCD
    printf("Il Minimo Comune Divisore (MCD) tra %d e %d è: %d\n", num1, num2, risultato);

    return 0;
}
