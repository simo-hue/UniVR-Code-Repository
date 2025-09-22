#include <stdlib.h>
#include <stdio.h>

typedef struct nodo {
    int valore;
    struct nodo *successivo;
} nodo;

void stampaLista(nodo *elem) {
    int nodo = 1;

    while (elem) {
        printf("VALORE NEL NODO %d: %d\n", nodo, elem->valore);
        elem = elem->successivo;
        nodo++;
    }
}

void elimina(nodo **head, int val) {
    nodo *curr = *head;
    nodo *prev = NULL;

    while (curr) {
        if (curr->valore == val) {
            if (prev == NULL) {
                // Il nodo da eliminare è la testa della lista
                *head = curr->successivo;
            } else {
                prev->successivo = curr->successivo;
            }

            nodo *temp = curr;
            curr = curr->successivo;
            free(temp);
        } else {
            prev = curr;
            curr = curr->successivo;
        }
    }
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
    int sum, tmp;

    printf("INSERISCI ELEMENTO: ");
    scanf("%d", &tmp);

    while (tmp != -1) {
        lista = aggiungiTesta(lista, tmp);

        printf("INSERISCI ELEMENTO: ");
        scanf("%d", &tmp);
    }

    printf("\n\nLISTA INSERITA:\n");

    stampaLista(lista);

    printf("\n\n");

    printf("INSERIRE IL VALORE DA ELIMINARE: ");
    scanf("%d", &sum);

    elimina(&lista, sum);

    lista = aggiungiTesta(lista, sum);

    stampaLista(lista);

    return 0;
}
