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

int massimo(struct nodo* testa, int max){
    if(testa){
        if(testa->valore % 2 == 0){
            return max;
        }
        return massimo(testa->successivo, max + 1);
    }else{        
        return -1;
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
        printf("PRIMO ELEMENTO PARI SI TROVA NELLA POSIZIONE -> %d\n\n", massimo(testa, 0));
    }
    else{
        printf("La lista è vuota.\n\n");
    }

    return 0;
}
