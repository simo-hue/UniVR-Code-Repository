#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node {
    int value;
    struct node *succ;
} node;

void stampa(node *head) {
    while (head) {
        if (head->succ) {
            printf("%d -> ", head->value);
        } else {
            printf("%d\n", head->value);
        }
        head = head->succ;
    }
}

node *elimina(node *head, int elemento) {
    node *testa = head;
    node *prec = NULL; // Inizializziamo "prec" a NULL

    if (head == NULL) {
        return head;
    } else if (head->value == elemento) {
        head = head->succ;
        free(testa); // Liberiamo la memoria del nodo da eliminare
        return head;
    } else {
        while (head != NULL && head->value != elemento) {
            prec = head; // Memorizziamo il nodo precedente
            head = head->succ;
        }

        if (head != NULL) {
            prec->succ = head->succ;
            free(head); // Liberiamo la memoria del nodo da eliminare
        }

        return testa;
    }
}

node *aggiungi_testa(node *head, int elemento) {
    node *tmp = (node *)malloc(sizeof(node));

    tmp->value = elemento;
    tmp->succ = head;
    head = tmp;

    return head;
}

int main(int argc, char const *argv[]) {
    node *numero = NULL;
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    while (n > 0) {
        numero = aggiungi_testa(numero, n);

        printf("INSERISCI UN NUMERO: ");
        scanf("%d", &n);
    }

    stampa(numero);

    printf("INSERISCI UN NUMERO DA ELIMINARE: ");
    scanf("%d", &n);

    numero = elimina(numero, n);

    stampa(numero);

    return 0;
}
