#include <stdio.h>
#include <stdlib.h>

typedef struct nodo
{
    int valore;
    struct nodo *successivo;
} nodo;

// STAMPA UNA LISTA PASSATA
void stampa(nodo *list)
{
    while (list)
    {
        if (list->successivo)
        {
            printf("%d -> ", list->valore);
            list = list->successivo;
        }
        else
        {
            printf("%d\n", list->valore);
            list = list->successivo;
        }
    }
}

void deallocaLista(nodo *list)
{
    nodo *nodoCorrente = list;
    while (nodoCorrente != NULL)
    {
        nodo *nodoSuccessivo = nodoCorrente->successivo;
        free(nodoCorrente);
        nodoCorrente = nodoSuccessivo;
    }
}

nodo *inserisci_int_testa(nodo *list)
{
    nodo *tmp = (nodo *)malloc(sizeof(nodo));
    int numero;

    if (tmp)
    {
        numero = 0;

        while (numero != -1)
        {
            printf("INSERIRE UN NUMERO != -1: ");
            scanf("%d", &numero);

            if(numero != -1){
                tmp->valore = numero;
                tmp->successivo = list;

                list = tmp;
                tmp = (nodo *)malloc(sizeof(nodo));
            }
        }
    }
    else
    {
        printf("MEMORIA INSUFFICENTE\n");
    }

    free(tmp); // Dealloca l'ultimo nodo temporaneo non utilizzato

    return list;
}

nodo *inserisci_int_coda(nodo *list, int valore){
    nodo *testa = list;
    nodo *nuovo = (nodo *) malloc(sizeof(nodo));

    nuovo->successivo = NULL;
    nuovo->valore = valore;

    if(list){
        if(nuovo){

        // SCORRO TUTTA LA LISTA:
        while(list->successivo){
            // AGGIORNO LA LISTA FINO AD ARRIVARE ALL' ULTIMO ELEMENTO:
            list = list->successivo;
        }

        // ORA TMP E' L'ULTIMO ELEMENTO ( devo collegarli ):
        list->successivo = nuovo;
        }else{
            printf("ERRORE\n");
        }
    }else{
        testa = nuovo;
    }

    // RITORNO IL PRIMO ELEMENTO:
    return testa;
}



int main(int argc, char const *argv[])
{
    nodo *lista = NULL;

    // FACCIO POPOLARE ALL' UTENTE:
    lista = inserisci_int_testa(lista);

    // STAMPO LA LISTA INSERITA DA UTENTE:
    stampa(lista);

    // FACCIO INSERIRE IN CODA ALL' UTENTE:
    printf("INSERIRE ULTIMO ELEMENTO DA INSERIRE: ");
    int ele;
    scanf("%d", &ele);

    lista = inserisci_int_coda(lista, ele);

    // STAMPO LA LISTA INSERITA DA UTENTE:
    stampa(lista);

    // DEALLOCA LA LISTA:
    deallocaLista(lista);

    return 0;
}
