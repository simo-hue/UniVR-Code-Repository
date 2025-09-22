#include <stdio.h>

int sonoPrimiTraLoro(int x, int y) {
    // Caso base: se x e y sono uguali, allora non hanno divisori comuni diversi da 1
    if (x == y) {
        return 1; // Sono primi tra loro
    }

    // Caso base: se uno dei due numeri è uguale a 1, allora sono primi tra loro
    if (x == 1 || y == 1) {
        return 1; // Sono primi tra loro
    }

    // Caso base: se uno dei due numeri è divisibile per l'altro, allora non sono primi tra loro
    if (x % y == 0 || y % x == 0) {
        return 0; // Non sono primi tra loro
    }

    // Chiamata ricorsiva: verifica se x e y sono primi tra loro riducendo il problema a numeri più piccoli
    if (x > y) {
        return sonoPrimiTraLoro(x - y, y);
    } else {
        return sonoPrimiTraLoro(x, y - x);
    }
}

int main() {
    int x, y;
    printf("Inserisci il primo numero: ");
    scanf("%d", &x);
    printf("Inserisci il secondo numero: ");
    scanf("%d", &y);

    int risultato = sonoPrimiTraLoro(x, y);

    if (risultato) {
        printf("%d e %d sono primi tra loro.\n", x, y);
    } else {
        printf("%d e %d non sono primi tra loro.\n", x, y);
    }

    return 0;
}
