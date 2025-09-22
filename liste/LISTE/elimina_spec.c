#include <stdio.h>
#include <stdlib.h>

typedef struct nodo{
    int valore;
    struct nodo *next;
}nodo;

void prin(nodo *head){
    printf("\n");
    nodo *tmp = head;
    while (tmp)
    {
        printf("%d ", tmp->valore);
        tmp = tmp->next;
    }
    printf("\n");
}

nodo * aggiungi(nodo *head, int x){
    nodo *nuovo = (nodo *)malloc(sizeof(nodo));

    nuovo->valore = x;

    if(head == NULL){
        nuovo->next = NULL;
        return nuovo;
    }

    nuovo->next = head;
    head = nuovo;
    return nuovo;
}

nodo *elimina(nodo *head, int elemento){
    // MI SALVO LA TESTA:
    nodo *testa = head;
    // NODO PRECEDENTE:
    nodo *precedente = NULL;

    // NEL CASO DOVESSI ELIMINARE LA TESTA: ( 6 5 4 )
    if(head->valore == elemento){
        printf("%d va eliminato e il successivo è %d\n", head->valore, head->next->valore);
        testa = testa->next;
        if(head->next != NULL){
            precedente = head;
            free(precedente);
            return testa;
        }else{
            return NULL;
        }
    }

    // ALTRIMENTI SCORRO ( con precedente dietro a head ):
    while (head->next && head->valore != elemento)
    {
        precedente = head;
        head = head->next;
    }

    // SE LA LISTA E' ANDATA FINO IN FONDO ( non esiste elemento ):
    if(head == NULL){
        return testa;
    }

    // ALTRIMENTI precedente PUNTA A head->next E LIBERO head:
    precedente->next = head->next;
    free(head);
    return testa;
    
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
    
    prin(lista);

    printf("Inserisci: ");
        scanf("%d", &n);

    lista = elimina(lista, n);

    prin(lista);

    return 0;
}
