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

int trovaSomma(node *head){
    int sum = 0; 

    while (head)
    {
        sum += head->value;

        head = head->succ;
    }
    return sum;
}

// 3204 -> 333 22 4444
// -3204 -> 4444 22 333
int main(int argc, char const *argv[])
{
    node *numero = NULL;
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    while (n > 0)
    {
        numero = aggiungi_coda(numero, n);

        printf("INSERISCI UN NUMERO: ");
        scanf("%d", &n);
    }

    stampa(numero);
    
    printf("\n");

    numero = aggiungi_coda(numero, trovaSomma(numero));

    stampa(numero);

    return 0;
}
