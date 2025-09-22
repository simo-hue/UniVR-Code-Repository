#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
    int valore;
    struct nodo *successivo;
} nodo;

void visualizza(nodo *list) {
    printf("\n");
    while (list != NULL) {
        printf("VAL -> %d\n", list->valore);
        list = list->successivo;
    }
    printf("\n");
}

int monotona_crescente(nodo *list) {
    int verificata = 1;

    nodo *tmp = list;

    while (tmp && tmp->successivo) {
        if (tmp->valore > tmp->successivo->valore) {
            verificata = 0;
            break;
        }
        tmp = tmp->successivo;
    }

    return verificata;
}

nodo *popolaLista(nodo *elemento, int value) {
    nodo *tmp = (nodo *)malloc(sizeof(nodo));

    if (tmp) {
        tmp->valore = value;
        tmp->successivo = elemento;
        elemento = tmp;
    } else {
        printf("\nERRORE DI ALLOCAZIONE DI MEMORIA\n");
    }

    return elemento;
}

int main(int argc, char const *argv[]) {
    nodo *lista = NULL;
    int tmp;

    printf("INSERIRE UN VALORE (-1 per terminare): ");
    scanf("%d", &tmp);

    while (tmp != -1) {
        lista = popolaLista(lista, tmp);

        printf("INSERIRE UN VALORE (-1 per terminare): ");
        scanf("%d", &tmp);
    }

    visualizza(lista);

    int prop = monotona_crescente(lista);

    if (prop == 1) {
        printf("si\n");
    } else {
        printf("no\n");
    }

    return 0;
}
