#include <stdio.h>
#include <stdlib.h>

typedef struct nodo{
     int el1;
     int el2;
     struct nodo *next;
}nodo;

void stampaListaRec(nodo *list){
    while(list){
        printf("\nVAL 1 -> %d e VAL 2 -> %d", list->el1, list->el2);

        list = list->next;
    }
}

int contaMultipli(nodo *list){
    int counter = 0;

    while(list){
        if(list->el2 % list->el1 == 0){
            counter++;
        }
        list = list->next;
    }

    return counter;
}

nodo *popola(nodo *list, int val1, int val2){
    nodo * tmp = (nodo *) malloc(sizeof(nodo));

    tmp->el1 = val1;
    tmp->el2 = val2;
    tmp->next = list;
    list = tmp;

    return list;
}

int main(int argc, char const *argv[])
{
    nodo *lista = NULL;
    int tmp1, tmp2;

    printf("Inserisci primo valore != -1: ");
    scanf("%d", &tmp1);
    
    printf("Inserisci secondo valore != -1: ");
    scanf("%d", &tmp2);

    while(tmp1 != -1 && tmp2 != -1){
        lista = popola(lista, tmp1, tmp2);

        printf("Inserisci primo valore != -1: ");
        scanf("%d", &tmp1);
        
        printf("Inserisci secondo valore != -1: ");
        scanf("%d", &tmp2);
    }

    stampaListaRec(lista);

    printf("\n\n");

    printf("CI SONO %d MULTIPLI\n\n", contaMultipli(lista));

    /* code */
    return 0;
}
