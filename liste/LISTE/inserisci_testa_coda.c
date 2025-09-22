#include <stdio.h>
#include <stdlib.h>

struct node{
    int valore;
    struct node *sucessivo;
};

void stampa(struct node *testa){
    printf("\n");
    // SCORRO TUTTA LA LISTA:
    /**
     * -> 8 -> 9 -> NULL
    */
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

struct node *aggiungi_in_testa(struct node *testa, int elemento){
    struct node* nuovo_elemento = (struct node *)malloc(sizeof(struct node));

    if(nuovo_elemento){
        nuovo_elemento->valore = elemento;
        nuovo_elemento->sucessivo = testa;
        testa = nuovo_elemento;
    }else{
        printf("MEMORIA INSUFFICENTE\n");
    }
    return testa;
}

struct node *aggiungi_in_coda(struct node *testa, int elemento){
    struct node *nuovo = (struct node *)malloc(sizeof(struct node));
    nuovo->sucessivo = NULL;
    nuovo->valore = elemento;
    // SALVO LA TESTA DELLA LISTA:
    struct node *primo_elemento = testa;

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
        /**
         * 5 -> 8 -> 9 -> NULL
        */
        // ORA AGGIUNGO IL NODO NUOVO:
        testa->sucessivo = nuovo;
        return primo_elemento;
    }else{
        printf("NO MEMORIA  \n");
        return testa;
    }
}

int main(int argc, char const *argv[])
{
    struct node *sequenza = NULL;
    int n;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    while(n >= 0){
        sequenza = aggiungi_in_testa(sequenza, n);
        
        printf("INSERISCI UN NUMERO: ");
        scanf("%d", &n);
    }

    stampa(sequenza);

    printf("INSERISCI UN NUMERO DA INSERIRE IN CODA: ");
    scanf("%d", &n);

    sequenza = aggiungi_in_coda(sequenza, n);

    stampa(sequenza);

    return 0;
}

