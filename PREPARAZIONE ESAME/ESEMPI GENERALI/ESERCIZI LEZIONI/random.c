#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct node{
    int value;
    struct node * succ;
}node;

void stampa(node *head){
    while (head)
    {
        if(head->succ){
            printf("%d -> ", head->value);
        }else{
            printf("%d\n", head->value);
        }

        head = head->succ;
    }
}

node * aggiungi_testa(node *head, int elemento){
    node *tmp = (node *) malloc(sizeof(node));

    tmp->value = elemento;
    tmp->succ = head;
    head = tmp;

    return head;
}
node * aggiungi_in_fondo(node *head, int elemento){
    node *da_aggiungere = (node *)malloc(sizeof(node));
    node* testa = head;

    da_aggiungere->value = elemento;  

    if(head == NULL){
        da_aggiungere->succ = head;  
        return da_aggiungere;
    }else{
        while(head->succ){
            head = head->succ;
        }
        da_aggiungere->succ = NULL;
        head->succ = da_aggiungere;
        return testa;
    }
}

node * aggiungi_coda(node *head, int elemento){
    node *testa = head;
    node *da_aggiungere = (node *) malloc(sizeof(node));

    da_aggiungere->succ = NULL;
    da_aggiungere->value = elemento;

    if(head){
        while (head->succ)
        {
            head = head->succ;
        }

        head->succ = da_aggiungere;
        
        return testa;
    }else{
        return da_aggiungere;
    }
    
}

int main(int argc, char const *argv[])
{
    node *numero = NULL;
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    numero = aggiungi_testa(numero, n);

    stampa(numero);

    printf("AGGIUNGI IN CODA: ");
    scanf("%d", &n);

    numero = aggiungi_in_fondo(numero, n);

    stampa(numero);

    return 0;
}
