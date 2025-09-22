#include <stdio.h>
#include <stdlib.h>

typedef struct nodo{
    int valore;
    struct nodo *next;
}nodo;

nodo *aggiungi(nodo *head, int valore){
    nodo *n = (nodo *)malloc(sizeof(nodo));

    if(head){
        n->valore  = valore;

        if(head){
            n->next = head;
        }else{
            n->next = NULL;
        }
    }
    return n;
}

void stampa(nodo * head){
    if(head == NULL){
        printf("LISTA VUOTA\n");
        return;
    }

    while (head)
    {
        printf("%d ", head->valore);
        head = head->next;
    }
    
}

nodo *dealloca(nodo *head){
    nodo *tmp = NULL;
    
    while (head)
    {
        tmp = head;
        free(tmp);
        head = head->next;
    }
    return head;
}

int main(int argc, char const *argv[])
{
    int n;
    nodo *lista = NULL;

    printf("Inserisci: ");
    scanf("%d", &n);

    while (n > 0)
    {
        lista = aggiungi(lista, n);
        
        printf("Inserisci: ");
        scanf("%d", &n);
    }
    
    stampa(lista);

    lista = dealloca(lista);

    stampa(lista);

    return 0;
}
