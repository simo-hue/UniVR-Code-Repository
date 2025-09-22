#include <stdio.h>
#include <stdlib.h>

typedef struct nodo{
     int valore;
     struct nodo *next;
}nodo;

void stampaListaRec(nodo *list){
    while(list){
        printf("\nVAL -> %d", list->valore);

        list = list->next;
    }
}

int contaMultipli(nodo *list, int val){
    int counter = 0;

    while(list){
        if(list->valore % val == 0){
            counter++;
        }
        list = list->next;
    }

    return counter;
}

nodo *popola(nodo *list, int val){
    nodo * tmp = (nodo *) malloc(sizeof(nodo));

    tmp->valore = val;
    tmp->next = list;
    list = tmp;

    return list;
}

int main(int argc, char const *argv[])
{
    nodo *lista = NULL;
    int tmp;

    printf("Inserisci valore != -1: ");
    scanf("%d", &tmp);

    while(tmp != -1){
        lista = popola(lista, tmp);

        printf("Inserisci valore != -1: ");
        scanf("%d", &tmp);
    }

    stampaListaRec(lista);

    printf("\n");

    printf("INSERISCI DA CERCARE MULTIPLI: ");
    scanf("%d", &tmp);

    printf("CI SONO %d MULTIPLI\n\n", contaMultipli(lista, tmp));

    /* code */
    return 0;
}
