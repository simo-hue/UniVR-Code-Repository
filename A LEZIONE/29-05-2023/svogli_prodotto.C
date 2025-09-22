#include <stdio.h>
#include <stdlib.h>

typedef struct nodo
{
    int num;
    struct nodo *successivo;
} nodo;

nodo * inserisci(nodo *testa, int valore){
    nodo *tmp = (nodo *) malloc(sizeof(nodo));

    if(tmp){
        tmp->num = valore;
        tmp->successivo = testa;
        testa = tmp;
    }else{
        printf("errore memoria\n");
    }
    
    return testa;
}

void stampa(nodo *testa){
    while(testa){
        printf("VAL -> %d\n", testa->num);
        
        testa = testa->successivo;
    }
}

int prodotto_iterativo(nodo *testa){
    int prodotto = 1;

    while(testa){
        prodotto *= testa->num;

        testa = testa->successivo;
    }

    return prodotto;
}

int prodotto_ricorsivo(nodo *testa){
    if(testa == NULL){
        return 1;
    }else{
        return testa->num * prodotto_ricorsivo(testa->successivo);
    }
}

int main(int argc, char const *argv[])
{
    nodo *lista = NULL;
    int fine = 0;

    printf("Inserisci un valore != 1:  ");
    scanf("%d", &fine);

    while(fine != -1){
        lista = inserisci(lista, fine);

        printf("Inserisci un valore != 1:  ");
        scanf("%d", &fine);
    }

    printf("\n");
    stampa(lista);
    printf("\n");

    printf("\nPRODOTTO RICORSIVO: %d\n", prodotto_ricorsivo(lista));
    printf("\nPRODOTTO ITERATIVO: %d\n", prodotto_iterativo(lista));
    
    /* code */
    return 0;
}
