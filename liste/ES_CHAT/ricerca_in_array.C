#include <stdio.h>
#include <stdlib.h>

int massimo(int *v, int dim, int elem) {
    if (dim >= 0) {
        if (*v != elem) {
            int pos = massimo(v + 1, dim - 1, elem);
            if (pos != -1) {
                return pos + 1;
            }
        } else {
            return dim - 1;
        }
    }
    return -1;
}

int main() {
    int n[] = {3, 2, 1 ,64, 5, 1, 0};
    int m;

    for (int i = 0; i < 7; i++) {
        printf("%d ", n[i]);
    }
    printf("\n");

    printf("INSERISCI ELEMENTO DA RICERCARE: ");
    scanf("%d", &m);

    int posizione = massimo(n, 7, m);
    if (posizione != -1) {
        printf("POSIZIONE %d\n", posizione);
    } else {
        printf("NON PRESENTE\n");
    }
    return 0;
}
