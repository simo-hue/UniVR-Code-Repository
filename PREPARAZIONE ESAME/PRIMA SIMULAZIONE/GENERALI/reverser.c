#include <stdio.h>
#include <stdlib.h>

int main() {
    int counter = 0;
    char str[] = "Simone";

    for (int i = 0; i < sizeof(str); i++) {
        counter++;
    }

    char reversed[sizeof(str)];

    int i;
    for (i = 0; i < sizeof(str) - 1; i++) {
        reversed[i] = str[sizeof(str) - i - 2];  // Correggi l'indice
    }
    reversed[i] = '\0';  // Utilizza il terminatore NULL

    printf("%s\n", reversed);

    return 0;
}
