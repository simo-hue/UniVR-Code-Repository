#include <stdio.h>
#include <stdlib.h>

struct nodo{
    int valore;
    struct nodo *successivo;
};

struct nodo * inserisci(struct nodo *testa, int tmp){
    struct nodo * prova;

    prova = (struct nodo *) malloc(sizeof(struct nodo));

    if(prova){
        prova->valore = tmp;
        prova->successivo = testa;
        testa = prova;
    }

    return testa;
}

int somma(struct nodo *testa){
    int sum = 0;

    while(testa){
        sum += testa->valore;
        testa = testa->successivo;
    }

    return sum;
}

void visualizza(struct nodo *testa){
    printf("\n");
    while(testa != NULL){
        printf("VAL -> %d\n", testa->valore);
        testa = testa->successivo;
    }
    printf("\n");
    printf("\n");
}

int main(int argc, char const *argv[])
{
    

    struct nodo *testa = NULL;
    int tmp;

    printf("Inserire il primo valore: ");
    scanf("%d", &tmp);

    while (tmp != -1)
    {
        testa = inserisci(testa, tmp);
        printf("Inserire il valore: ");
        scanf("%d", &tmp);
    }
    
    visualizza(testa);

    printf("SOMMA -> %d\n\n", somma(testa));
    
    /* code */
    return 0;
}
