#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int dimensione(int intero) {
    int counter = 0;

    while (intero > 0) {
        intero /= 10;
        counter++;
    }

    return counter;
}

int leggi() {
    int num;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &num);

    return num;
}

void stampaEasy(int intero) {
    if (intero == 0) {
        printf("zero \n");
    } else {
        switch (intero % 10) {
            case 1:
                printf("uno ");
                stampaEasy(intero / 10);
                break;
            case 2:
                printf("due ");
                stampaEasy(intero / 10);
                break;
            case 3:
                printf("tre ");
                stampaEasy(intero / 10);
                break;
            case 4:
                printf("quattro ");
                stampaEasy(intero / 10);
                break;
            case 5:
                printf("cinque ");
                stampaEasy(intero / 10);
                break;
            case 6:
                printf("sei ");
                stampaEasy(intero / 10);
                break;
            case 7:
                printf("sette ");
                stampaEasy(intero / 10);
                break;
            case 8:
                printf("otto ");
                stampaEasy(intero / 10);
                break;
            case 9:
                printf("nove ");
                stampaEasy(intero / 10);
                break;
            default:
                break;
        }
    }
}

int reversa(int numero) {
    int dim = dimensione(numero);
    int v[dim];
    int newNumero = 0;

    // salvo nell'array il numero al contrario:
    for (int i = 0; i < dim; i++) {
        v[dim - i - 1] = numero % 10;
        numero /= 10;
    }

    // Ricompongo il numero:
    for (int i = 0; i < dim; i++) {
        newNumero += (v[i] * pow(10, i));
    }

    return newNumero;
}

int main() {
    int num = leggi();
    int numero = reversa(num);

    printf("%d\n", num);
    stampaEasy(num);
    printf("%d\n", numero);
    stampaEasy(numero);
    printf("\n");

    return 0;
}
