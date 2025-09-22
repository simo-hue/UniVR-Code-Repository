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

int calcola_somma(nodo *tmp){
    nodo * finale = (nodo *) malloc(sizeof(nodo));
    int sum = 0;

    while (tmp)
    {
        sum += tmp->valore;
        tmp = tmp->next;
    }

    return sum;        
}

nodo *aggiungi_coda(nodo *tmp, int valore){
    nodo *finale = (nodo *) malloc(sizeof(nodo));

    finale->next = NULL;
    finale->valore = valore;

    if(tmp == NULL){
        tmp = finale;
    }else{
        while (tmp->next)
        {
            tmp = tmp->next;
        }
        
        tmp->next = finale;
    }

    return tmp;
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

    aggiungi_coda(lista, calcola_somma(lista));

    stampa(lista);

    return 0;
}
