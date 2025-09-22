#include <stdio.h>
#include <stdlib.h>

struct nodo{
    int valore;
    struct nodo *successivo;
};

struct nodo* inserisci(struct nodo* testa, int tmp){
    struct nodo* nuova_testa = (struct nodo*)malloc(sizeof(struct nodo));

    if(nuova_testa){
        nuova_testa->valore = tmp;
        nuova_testa->successivo = testa;
        testa = nuova_testa;
    }

    return testa;
}

struct nodo * massimo(struct nodo* testa, int max){
    if(testa){
        if(testa->valore % 2 == 0){
            return testa;
        }
        return massimo(testa->successivo, max);
    }else{        
        return NULL;
    }
}

void visualizza(struct nodo* testa){
    printf("\n");
    while(testa != NULL){
        printf("VAL -> %d\n", testa->valore);
        testa = testa->successivo;
    }
    printf("\n");
}

int main(){
    struct nodo* testa = NULL;
    int tmp;

    printf("Inserire il primo valore: ");
    scanf("%d", &tmp);

    while (tmp != -1){
        testa = inserisci(testa, tmp);
        printf("Inserire il valore: ");
        scanf("%d", &tmp);
    }
    
    visualizza(testa);

    if(testa){
        testa = massimo(testa, testa->valore);
        printf("ELEMENTO PRIMO SI TROVA NELLA LISTA -> %p\n\n", testa);
    }
    else{
        printf("La lista è vuota.\n\n");
    }

    return 0;
}
