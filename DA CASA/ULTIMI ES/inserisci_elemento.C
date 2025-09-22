#include <stdio.h>
#include <stdlib.h>
#define dim 3

void ordina(int v[dim]) {
    for(int i = 0; i < dim; i++) {
        for(int j = i + 1; j < dim; j++) {
            if(v[j] < v[i]) {
                int tmp = v[j];
                v[j] = v[i];
                v[i] = tmp;
            }
        }
    }
}

void inserisci(int v[dim + 1], int n) {
    int posizione = dim;

    // cerca la posizione in cui inserire il nuovo elemento
    for(int i = 0; i < dim; i++) {
        if(n < v[i]) {
            posizione = i;
            break;
        }
    }

    // shifta gli elementi successivi di una posizione verso destra
    for(int i = dim; i > posizione; i--) {
        v[i] = v[i - 1];
    }

    // inserisce il nuovo elemento nella posizione corretta
    v[posizione] = n;

    for(int i = 0; i < dim + 1; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main(int argc, char const *argv[]) {
    int v[dim + 1], elem;

    for(int i = 0; i < dim; i++) {
        printf("INSERIRE ELEMENTO VETTORE: ");
        scanf("%d", &v[i]);
    }

    printf("INSERIRE ELEMENTO DA INSERIRE NEL VETTORE: ");
    scanf("%d", &elem);

    ordina(v);

    for(int i = 0; i < dim; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");

    inserisci(v, elem);

    return 0;
}
