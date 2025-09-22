#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int valore;
    struct node *sucessivo;
} node;

void stampa(node *testa){
    printf("\n");

    if(testa == NULL){
        printf("LISTA VUOTA");
        return;
    }

    // SCORRO TUTTA LA LISTA:
    while (testa)
    {
        if(testa->sucessivo)
            printf("%d -> ", testa->valore);
        else
            printf("%d\n", testa->valore);
        // AGGIORNO:
        testa = testa->sucessivo;
    }
    printf("\n");
}

node *aggiungi_in_coda(node *testa, int elemento){
    node *nuovo = (node *)malloc(sizeof(node));
    nuovo->sucessivo = NULL;
    nuovo->valore = elemento;
    // SALVO LA TESTA DELLA LISTA:
    node *primo_elemento = testa;

    if(nuovo){
        // SE LA LISTA E' VUOTA:
        if(testa == NULL){
            return nuovo;
        }

        // ALTRIMENTI SCORRO TUTTA LA LISTA FINO ALL'ULTIMO ELEMENTO:
        while (testa->sucessivo)
        {
            testa = testa->sucessivo;
        }
        
        // ORA AGGIUNGO IL NODO NUOVO:
        testa->sucessivo = nuovo;

        return primo_elemento;
    }else{
        printf("NO MEMORIA  \n");
        return testa;
    }
}

node * dealloca(node *testa){
    node *tmp = testa;

    if(testa == NULL){
        return NULL;
    }
    
    if(testa->sucessivo == NULL){ // SE HA SOLO 1 ELEMENTO
        free(testa);
        return NULL;
    }else{ // SE HA ALMENO 2 ELEMENTI
        testa = testa->sucessivo;

        // SCORRO LA LISTA
        while (testa)
        {
            free(tmp);
            tmp = testa;
            testa = testa->sucessivo;
        }
    }
    return testa;
}

node* elimina_nodo(node* testa, int valore) {
    node* primo_elemento = testa;
    node* precedente = NULL;
    node* nodoCorrente = testa;

    // Caso speciale: il nodo da eliminare è il primo nodo
    if (nodoCorrente != NULL && nodoCorrente->valore == valore) {
        primo_elemento = nodoCorrente->sucessivo;
        free(nodoCorrente);
        return primo_elemento;
    }

    // Ricerca del nodo da eliminare
    while (nodoCorrente != NULL && nodoCorrente->valore != valore) {
        precedente = nodoCorrente;
        nodoCorrente = nodoCorrente->sucessivo;
    }

    // Se il nodo da eliminare non è presente nella lista, stampa un messaggio di errore
    if (nodoCorrente == NULL) {
        printf("VALORE NON PRESENTE NELLA LISTA\n");
        return primo_elemento;
    }

    // Collegamento del nodo precedente al nodo successivo, ignorando il nodo da eliminare
    precedente->sucessivo = nodoCorrente->sucessivo;

    // Liberazione della memoria del nodo eliminato
    free(nodoCorrente);

    return primo_elemento;
}


int main(int argc, char const *argv[])
{
    node *sequenza = NULL;
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    while(n >= 0){
        sequenza = aggiungi_in_coda(sequenza, n);
        
        printf("INSERISCI UN NUMERO: ");
        scanf("%d", &n);
    }

    stampa(sequenza);

    printf("CHE NUMERO VUOI ELIMINARE? ");
    scanf("%d", &n);

    sequenza = elimina_nodo(sequenza, n);

    stampa(sequenza);

    sequenza = dealloca(sequenza);

    stampa(sequenza);

    return 0;
}
