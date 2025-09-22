#include <stdio.h>

// Funzione ricorsiva per calcolare il Minimo Comune Multiplo (LCM) tra due numeri
int lcm(int a, int b) {

    if (b == 0 || a == 0) {
        // Se il secondo numero è 0, allora il LCM è 0
        return 0;
    } else if (a % b == 0) {
        // Se il primo numero è divisibile per il secondo senza resto,
        // allora il LCM è uguale al secondo numero
        return b;
    } else {
        // Altrimenti, calcoliamo ricorsivamente il LCM tra b e il resto della divisione tra a e b
        // Utilizziamo la formula: LCM(a, b) = (a * b) / MCD(a, b)
        return lcm(b, a % b);
    }
}

int main() {
    int num1, num2;

    // Input dei numeri da parte dell'utente
    printf("Inserisci il primo numero: ");
    scanf("%d", &num1);

    printf("Inserisci il secondo numero: ");
    scanf("%d", &num2);

    // Calcolo del LCM utilizzando la funzione ricorsiva lcm()
    int risultato = lcm(num1, num2);

    // Output del risultato del LCM
    printf("Il Minimo Comune Multiplo (LCM) tra %d e %d è: %d\n", num1, num2, risultato);

    return 0;
}
