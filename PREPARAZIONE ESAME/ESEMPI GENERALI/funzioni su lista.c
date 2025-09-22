#include <stdlib.h>
#include <stdio.h>
#include <string.h>

typedef struct nodo{
    int valore;
    struct nodo *next;
}nodo;

void stampa(nodo *tmp){
    printf("\n");
    if(tmp == NULL){
        printf("LISTA VUOTA\n");
    }else{
        while(tmp){
            if(tmp->next){
                printf("%d -> ", tmp->valore);
            }else{
                printf("%d\n", tmp->valore);
            }

            tmp = tmp->next;
        }
    }
}

void *svuota_lista(nodo *lista){
    nodo * current = lista;
    nodo *next;

    while (current != NULL) {
        next = current->next;
        free(current);
        current = next;
    }
}

nodo *inserisci_testa(nodo *lista, int elemento){
    nodo *tmp = (nodo *) malloc(sizeof(nodo));

    tmp->valore = elemento;
    tmp->next = lista;
    lista = tmp;

    return lista;    
}

nodo *inserisci_coda(nodo *lista, int elemento){
    nodo *tmp = (nodo *) malloc(sizeof(nodo));
    nodo *ultimo;// = (nodo *) malloc(sizeof(nodo));
    ultimo = lista;

    tmp->valore = elemento;
    tmp->next = NULL;

    if(lista == NULL){
        lista = tmp;
    }else{
        // SCORRO:
        while(ultimo->next){
            ultimo = ultimo->next;
        }
        // SALVO:
        ultimo->next = tmp;
    }

    return lista;
}

int check(nodo *lista, int elemento){
    while(lista){
        if(lista->valore == elemento){
            return 1;
        }

        lista = lista->next;
    }
    return 0;
}

nodo * elimina(nodo *lista, int elemento){
    nodo *prec = (nodo *) malloc(sizeof(nodo));
    nodo *succesivo = (nodo *) malloc(sizeof(nodo));
    nodo *head = lista;

    prec = lista;
    lista = lista->next;
    succesivo = lista->next;

    if(check(lista, elemento)){
        while (lista->next && prec->next)
        {
            if(lista->valore == elemento){
                prec->next = succesivo;
            }

            lista = lista->next;
            prec = prec->next;
            succesivo = succesivo->next;
        }
        
    }else{
        printf("ELEMENTO CHE VUOI ELIMINARE NON ESISTE NELLA LISTA\n");
    }
    return head;
}

int main(int argc, char const *argv[])
{
    nodo *head = NULL;

    int n;
    scanf("%d", &n);

    while (n > 0)
    {
        head = inserisci_testa(head, n);
        scanf("%d", &n);
    }

    printf("FAI INSERIMENTO IN CODA: ");
    scanf("%d", &n);
    
    printf("\n");

    stampa(head);

    printf("\n");

    head = inserisci_coda(head, n);
    
    printf("\n");

    stampa(head);

    printf("\n");

    printf("INSERISCI ELEMENTO DA RICERCARE: ");
    scanf("%d", &n);

    printf("RISULTATO -> %d\n", check(head, n));

    printf("INSERISCI ELEMENTO DA ELIMINARE: ");
    scanf("%d", &n);

    elimina(head, n);
    
    printf("\n");

    stampa(head);

    printf("\n");

    svuota_lista(head);
    
    printf("\n");

    stampa(head);

    printf("\n");

    return 0;
}
