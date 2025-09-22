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

int lunghezza(nodo* head) {
    int counter = 0;

    while (head) {
        head = head->next;
        counter++;
    }
    return counter;
}

void stampa(nodo* head) {
    while (head) {
        printf("%d ", head->valore);
        head = head->next;
    }
}

nodo* merge(nodo* left, nodo* right) {
    if (left == NULL)
        return right;
    if (right == NULL)
        return left;

    nodo* result = NULL;

    if (left->valore <= right->valore) {
        result = left;
        result->next = merge(left->next, right);
    } else {
        result = right;
        result->next = merge(left, right->next);
    }

    return result;
}

void split(nodo* source, nodo** front, nodo** back) {
    if (source == NULL || source->next == NULL) {
        *front = source;
        *back = NULL;
        return;
    }

    nodo* slow = source;
    nodo* fast = source->next;

    while (fast != NULL) {
        fast = fast->next;
        if (fast != NULL) {
            slow = slow->next;
            fast = fast->next;
        }
    }

    *front = source;
    *back = slow->next;
    slow->next = NULL;
}

void mergeSort(nodo** head) {
    nodo* current = *head;
    nodo* left = NULL;
    nodo* right = NULL;

    if (current == NULL || current->next == NULL)
        return;

    split(current, &left, &right);

    mergeSort(&left);
    mergeSort(&right);

    *head = merge(left, right);
}

nodo* sort(nodo* head) {
    mergeSort(&head);
    return head;
}

int main(int argc, char const* argv[]) {
    int n;
    nodo* lista = NULL;

    printf("Inserisci: ");
    scanf("%d", &n);

    while (n > 0) {
        lista = aggiungi_iterativa(lista, n);

        printf("Inserisci: ");
        scanf("%d", &n);
    }

    printf("Lista prima dell'ordinamento: ");
    stampa(lista);
    printf("\n");

    lista = sort(lista);

    printf("Lista dopo l'ordinamento: ");
    stampa(lista);
    printf("\n");

    return 0;
}
