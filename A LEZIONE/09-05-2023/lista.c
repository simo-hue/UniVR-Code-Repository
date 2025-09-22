#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void printList(struct Node* n)
{
    while (n != NULL) {
        printf(" %d ", n->data);
        n = n->next;
    }
}

int main()
{
    struct Node* head = NULL;
    struct Node* tmp = NULL;
    int valore;

    printf("Inserire valore: ");
    scanf("%d", &valore);

    while (valore != -1)
    {
        if (head == NULL) {
            head = (struct Node*)malloc(sizeof(struct Node));
            head->data = valore;
            head->next = NULL;
            tmp = head;
        }
        else {
            tmp->next = (struct Node*)malloc(sizeof(struct Node));
            tmp = tmp->next;
            tmp->data = valore;
            tmp->next = NULL;
        }
        printf("Inserire valore: ");
        scanf("%d", &valore);
    }

    // Le stampo
    printList(head);

    // Libero lo spazio in memoria
    while (head != NULL) {
        tmp = head;
        head = head->next;
        free(tmp);
    }

    return 0;
}
