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

int ricerca(nodo *list, int elemento){
    int trovato = 0;

    while (list)
    {
        if(list->valore == elemento){
            trovato = 1;
            break;
        }

        list = list->successivo;
    }
    
    return trovato;
}

void elimina_elemento(nodo *list, int elem){
    nodo *successivo = (nodo *) malloc(sizeof(nodo));
    nodo *precedente = (nodo *) malloc(sizeof(nodo));
    
    if(list){
        precedente = list;
        list = list->successivo;
        successivo = list->successivo;

        while(list && successivo){
            if(list->valore || precedente->valore == elem){
                // ALLORA DEVO ELIMINARE: 
                precedente->successivo = successivo;
            }

            precedente = precedente->successivo;
            list = list->successivo;
            successivo = successivo->successivo;
        }
    }else{
        printf("\nLISTA VUOTA = NESSUN ELEMENTO ELIMINABILE\n");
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

int main(int argc, char const *argv[])
{
    nodo *lista = NULL;

    // FACCIO POPOLARE ALL' UTENTE:
    lista = inserisci_int_testa(lista);

    // STAMPO LA LISTA INSERITA DA UTENTE:
    stampa(lista);

    int daRicerca;
    printf("INSERIRE UN NUMERO DA ELIMINARE: ");
    scanf("%d", &daRicerca);

    elimina_elemento(lista, daRicerca);

    // STAMPO LA LISTA INSERITA DA UTENTE:
    stampa(lista);

    // DEALLOCA LA LISTA:
    deallocaLista(lista);

    return 0;
}
