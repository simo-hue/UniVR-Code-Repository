#include <stdio.h>
#include <stdlib.h>

typedef struct nodo{
    int valore;
    struct nodo *next;
}nodo;

void stampa(nodo *head){
    while (head)
    {
        printf("%d ", head->valore);
        head = head->next;
    }
    
}

nodo *aggiungi(nodo *head, int value){
    nodo *nuovo = (nodo *)malloc(sizeof(nodo));

    if(nuovo){
        nuovo->valore = value;

        if(head){
            nuovo->next = head;
        }else{
            nuovo->next = NULL;
        }
        return nuovo;
    }else{
        printf("NO MEMORIA\n");
        return NULL;
    }
}

nodo* aggiungi_r(nodo* head, int vlue) {
    if (vlue > 0) {
        nodo* nuovo = (nodo*)malloc(sizeof(nodo));

        nuovo->valore = vlue % 10;
        nuovo->next = NULL;

        if (head == NULL && nuovo->valore != 0) {
            head = nuovo;
        } else if (head != NULL) {
            nodo* currNode = head;
            while (currNode->next) {
                currNode = currNode->next;
            }
            currNode->next = nuovo;
        }

        head = aggiungi(head, vlue / 10);
    }

    return head;
}




int main(int argc, char const *argv[])
{
    int n;
    nodo *lista = NULL;

    printf("Inserisci: ");
    scanf("%d", &n);
    
    lista = aggiungi_r(lista, n);

    stampa(lista);

    return 0;
}
