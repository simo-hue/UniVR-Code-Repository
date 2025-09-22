#include <stdio.h>
#include <stdlib.h>
#define dim 4

typedef struct nodo
{
    int valore;
    struct nodo *successivo;
} nodo;

nodo *popolaLista(int indice, nodo *pezzoLista){
    nodo *tmp;

    tmp = (nodo *) malloc(sizeof(nodo));

    if(tmp){
        tmp->valore = indice;
        tmp->successivo = pezzoLista;
        pezzoLista = tmp;
    }else{
        printf("ERRORE DI ALLOCAZIONE DI MEMORIA\n");   
    }
    return pezzoLista;
}

void visualizza(nodo* testa){
    printf("\n");
    while(testa != NULL){
        printf("VAL -> %d\n", testa->valore);
        testa = testa->successivo;
    }
    printf("\n");
}

int main(int argc, char const *argv[])
{
    int v[dim];
    nodo *lista = NULL;

    for(int i = 0; i < dim; i++){
        printf("Inserire un numero: ");
        scanf("%d", &v[i]);
    }    

    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%d ", v[i]);
    }    
    
    for(int i = 0; i < dim; i++){
        lista = popolaLista(v[i], lista);
    }

    printf("\nECCO LA LISTA:\n");

    visualizza(lista);

    return 0;
}