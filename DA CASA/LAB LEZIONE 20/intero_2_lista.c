#include <stdlib.h>
#include <stdio.h>

typedef struct nodo {
    int valore;
    struct nodo *successivo;
} nodo;

void stampaLista(nodo *elem) {
    int nodoNum = 1;

    while (elem) {
        printf("VALORE NEL NODO %d: %d\n", nodoNum, elem->valore);
        elem = elem->successivo;
        nodoNum++;
    }
}

nodo *aggiungiCoda(nodo *elem, int val) {
    nodo *tmp = (nodo *)malloc(sizeof(nodo));

    if (tmp) {
        // salvo il nuovo nodo:
        tmp->valore = val;
        tmp->successivo = NULL;

        // se lista ha già dei nodi:
        if (elem) {
            nodo *temp = elem;
            
            // scorro fino all'ultimo nodo:
            while (temp->successivo) {
                temp = temp->successivo;
            }
            temp->successivo = tmp;
        } else { // altrimenti è la testa:
            elem = tmp;
        }
    } else {
        printf("Errore in allocazione memoria dinamica\n");
    }
    return elem;
}

nodo *aggiungiTesta(nodo *elem, int val) {
    nodo *tmp = (nodo *)malloc(sizeof(nodo));

    if (tmp) {
        tmp->valore = val;
        tmp->successivo = elem;
        elem = tmp;
    } else {
        printf("Errore in allocazione memoria dinamica\n");
    }

    return elem;
}

int main(int argc, char const *argv[]) {
    nodo *lista = NULL;
    int num, tmp;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &num);
    tmp = abs(num);

    if (num > 0) { // positivo
        while (tmp > 0) {
            lista = aggiungiTesta(lista, tmp % 10);
            tmp /= 10;
        }
    } else if (num < 0) { // negativo
        while (tmp > 0) {
            lista = aggiungiCoda(lista, tmp % 10);
            tmp /= 10;
        }
    } else { // zero
        lista = aggiungiTesta(lista, 0);
    }

    printf("\n\n");

    stampaLista(lista);

    printf("\n\n");

    return 0;
}
