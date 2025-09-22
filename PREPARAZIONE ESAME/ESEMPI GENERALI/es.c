#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

void removeNode(Node** head, int value) {
    // Puntatore temporaneo per mantenere il puntatore al nodo precedente
    Node* prev = NULL;
    // Puntatore corrente per attraversare la lista
    Node* current = *head;

    // Caso speciale: il nodo da rimuovere è la testa della lista
    if (current != NULL && current->data == value) {
        // Aggiorniamo il puntatore alla testa per puntare al prossimo nodo
        *head = current->next;
        // Liberiamo lo spazio di memoria del nodo da rimuovere
        free(current);
        // Terminiamo la funzione
        return;
    }

    // Ricerca del nodo da rimuovere
    while (current != NULL && current->data != value) {
        // Manteniamo il puntatore al nodo corrente
        prev = current;
        // Passiamo al nodo successivo
        current = current->next;
    }

    // Se il nodo non è stato trovato, terminiamo la funzione
    if (current == NULL) {
        return;
    }

    // Collegamento del nodo precedente con il nodo successivo
    prev->next = current->next;
    // Liberiamo lo spazio di memoria del nodo da rimuovere
    free(current);
}

int main() {
    // Creazione di una lista di esempio
    Node* head = (Node*)malloc(sizeof(Node));
    head->data = 1;

    Node* second = (Node*)malloc(sizeof(Node));
    second->data = 2;

    Node* third = (Node*)malloc(sizeof(Node));
    third->data = 3;

    head->next = second;
    second->next = third;
    third->next = NULL;

    // Stampa della lista originale
    Node* current = head;
    printf("Lista originale: ");
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");

    // Rimozione del nodo con valore 2 dalla lista
    removeNode(&head, 2);

    // Stampa della lista dopo la rimozione
    current = head;
    printf("Lista dopo la rimozione: ");
    while (current != NULL) {
        printf("%d ", current->data);
        current = current->next;
    }
    printf("\n");

    return 0;
}
