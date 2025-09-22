#include <stdlib.h>
#include <stdio.h>
#include <stdlib.h>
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

nodo *aggiungi_testa(nodo *tmp, int valore){
    nodo *nuovo = (nodo *) malloc(sizeof(nodo));

    if(nuovo){
        nuovo->next = tmp;
        nuovo->valore = valore;
        tmp = nuovo;
    }else{
        
    }

    return tmp;
}

int prodotto_iterativo(nodo *tmp){
    int prdo = 1;

    while (tmp)
    {
        prdo *= tmp->valore;
        tmp = tmp->next;
    }
    
    return prdo;
}

int prodotto_ricorsivo(nodo *tmp){
    if(tmp != NULL){
        return tmp->valore * prodotto_ricorsivo(tmp->next);
    }else{
        return 1;
    }
}

int main(int argc, char const *argv[])
{
    nodo *lista = NULL;
    int numero;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &numero);
    
    while(numero != -1){
        lista = aggiungi_testa(lista, numero);

        printf("INSERISCI UN NUMERO: ");
        scanf("%d", &numero);
    }

    stampa(lista);

    printf("ITERATIVA -> %d\n", prodotto_iterativo(lista));
    
    printf("RICORSIVA -> %d\n", prodotto_ricorsivo(lista));
    
    return 0;
}
