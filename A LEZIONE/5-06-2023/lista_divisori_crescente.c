/**
 * x è pari
 * x è divisore proprio
 * 
 * esempio esecuzione -> numero è 30 allora lista sarà 2 -> 6 -> 10 -> 30 -> NULL
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct nodo
{
    int val;
    struct nodo *next;
} nodo;

nodo * inserisci_in_testa(nodo *head, int nu){
    nodo * tmp = (nodo *) malloc(sizeof(nodo));

    if(tmp){
        tmp->val = nu;
        tmp->next = head;
        head = tmp;
    }else{
        printf("No memoria\n");
    }

    return head;
}

nodo * crea_lista(nodo *head, int n){
    int divisore = n;
    while (divisore > 1)
    {
        if(n % divisore == 0 && divisore % 2 == 0){
            head = inserisci_in_testa(head, divisore);
        }
        divisore--;
    }
    return head;
}

void visualizza_lista(nodo * head){
    while(head){
        if(head->next){
            printf("%d -> ", head->val);
        }else{
            printf("%d", head->val);
        }
        head = head->next;
    }
}

int main(int argc, char const *argv[])
{
    nodo * lista = NULL;
    int numero; 

    printf("INSERIRE UN NUMERO: ");
    scanf("%d", &numero);

    lista = crea_lista(lista, numero);

    visualizza_lista(lista);

    return 0;
}
