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

// 3204 -> 333 22 4444
// -3204 -> 4444 22 333
int main(int argc, char const *argv[])
{
    node *numero = NULL;
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    if(n >= 0){
        while(n > 0){
            if(n % 10 != 0){
                for(int i = 0; i < n % 10; i++){
                    numero = aggiungi_testa(numero, n % 10);
                }
            }
            
            n /= 10;
        }
    }else{
        n *= -1;

        while(n > 0){
            if(n % 10 != 0){
                for(int i = 0; i < n % 10; i++){
                    numero = aggiungi_coda(numero, n % 10);
                }
            }
            
            n /= 10;
        }
    }

    stampa(numero);

    return 0;
}
