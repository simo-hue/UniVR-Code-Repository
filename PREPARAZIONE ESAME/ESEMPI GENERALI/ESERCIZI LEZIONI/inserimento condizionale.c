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

node * inserimento(node *head, int elem){
    node *da_ritornare = head;
    node *prec = head;
    node *nuovo = (node *)malloc(sizeof(node));
    head = head->succ;
    int trovato = 0;

    while (!trovato && head)
    {   
        if(prec->value < elem && head->value > elem){
            trovato = 1;
        }else{
            head = head->succ;
            prec = prec->succ;
        }
    }

    if(trovato == 0){
        da_ritornare = aggiungi_testa(da_ritornare, elem);
    }else{
        prec->succ = nuovo;
        nuovo->value = elem;
        nuovo->succ = head;
    }

    return da_ritornare;
}

int main(int argc, char const *argv[])
{
    node *numero = NULL;
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    while (n > 0)
    {
        numero = aggiungi_testa(numero, n);
        
        printf("INSERISCI UN NUMERO: ");
        scanf("%d", &n);
    }
    
    stampa(numero);

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    numero = inserimento(numero, n);

    stampa(numero);

    return 0;
}
