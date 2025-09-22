#include <stdlib.h>
#include <stdio.h>

typedef struct nodo{
        int valore;
        struct nodo *successivo;
    } nodo;

void stampaLista(nodo *elem){
    int nodo = 1;

    while(elem){
        printf("VALORE NEL NODO %d: %d\n", nodo, elem->valore);
        elem = elem->successivo;
        nodo++;
    }
}

int prodotto(nodo *elem){
    int counter = 0;

    while(elem){
        counter *= elem->valore;
        elem = elem->successivo;
    }

    return counter;
}

int prodottoR(nodo *elem){
    if(elem){
        elem = elem->successivo;
        return elem->valore * prodottoR(elem);
    }else{
        return 1;
    }
}

nodo * aggiungiTesta(nodo *elem, int val){
    nodo * tmp = (nodo *) malloc(sizeof(nodo));

    if(tmp){
        tmp->valore = val;
        tmp->successivo = elem;
        elem = tmp;
    }else{
        printf("Errore in allocazione memoria dinamica\n");
    }

    return elem;
}

int main(int argc, char const *argv[])
{
    nodo *lista = NULL;
    int sum, tmp;

    printf("INSERISCI ELEMENTO: ");
    scanf("%d", &tmp);

    while(tmp != -1){
        lista = aggiungiTesta(lista, tmp);

        printf("INSERISCI ELEMENTO: ");
        scanf("%d", &tmp);
    }

    printf("\n\nLISTA INSERITA:\n");

    stampaLista(lista);
    
    printf("\n\n");

    printf("LISTA AGGIORNATA CON IL PRODOTTO AL PRIMO POSTO: \n");

    sum = prodotto(lista);
    int prod = prodottoR(lista);

    lista = aggiungiTesta(lista, sum);
    lista = aggiungiTesta(lista, prod);

    stampaLista(lista);

    /* code */
    return 0;
}
