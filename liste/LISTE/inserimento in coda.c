#include <stdio.h>
#include <stdlib.h>

typedef struct nodo {
    int valore;
    struct nodo* next;
} nodo;

nodo* aggiungi_iterativa(nodo* head, int vlue) {
    nodo* nuovo = (nodo*)malloc(sizeof(nodo));
    nodo* bac_up_testa = head;

    nuovo->valore = vlue;
    nuovo->next = NULL;

    // SE LA LISTA È VUOTA:
    if (head == NULL) {
        return nuovo;
    }

    // ALTRIMENTI SCORRO TUTTA LA LISTA:
    while (head->next) {
        head = head->next;
    }

    // ORA CHE HO L'ULTIMO ELEMENTO AGGIUNGO IN FONDO IL NODO NUOVO:
    head->next = nuovo;

    return bac_up_testa;
}

nodo * aggiungi(nodo* head, int vlue) {
    if (vlue > 0) {
        nodo* nuovo = (nodo*)malloc(sizeof(nodo));

        nuovo->valore = vlue % 10;
        nuovo->next = NULL;

        while (head->next) {
            head = head->next;
        }

        head->next = nuovo;

        aggiungi(head->next, vlue / 10);
    }
}

void stampa(nodo* head) {
    while (head) {
        printf("%d ", head->valore);
        head = head->next;
    }
}

int main(int argc, char const* argv[]) {
    int n;
    nodo* lista = NULL;

    printf("Inserisci: ");
    scanf("%d", &n);

    aggiungi(lista, n);

    stampa(lista);

    return 0;
}
