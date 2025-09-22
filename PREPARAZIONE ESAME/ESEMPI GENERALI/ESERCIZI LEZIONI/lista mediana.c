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

node *aggiungi_testa(node *head, int elemento) {
    node *tmp = (node *)malloc(sizeof(node));

    tmp->value = elemento;
    tmp->succ = NULL;

    if (head == NULL) {
        return tmp;
    } else {
        tmp->succ = head;
        head = tmp;
        return head;
    }
}

int nElem(node *head) {
    int counter = 0;

    while (head->succ) {  // Corretto il controllo sul puntatore successivo
        counter++;
        head = head->succ;
    }
    return counter;
}

void mediana(node *head) {
    int dim = nElem(head) + 1;
    double res = 0;

    if (dim % 2 == 0) {
        dim = (dim / 2) - 1;

        while (dim >= 1) {  // Modifica il controllo del ciclo
            head = head->succ;
            dim--;
        }
        
        res = head->value + head->succ->value;

        printf("Mediana: %.2lf\n", res / 2);
    } else {
        while (dim > 0) {  // Modifica il controllo del ciclo
            dim /= 2;
            head = head->succ;
            dim--;
        }
        printf("Mediana: %d\n", head->value);
    }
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

    mediana(numero);

    return 0;
}
