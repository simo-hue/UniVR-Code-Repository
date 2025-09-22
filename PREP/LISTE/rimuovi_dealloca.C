#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int val;
    struct node *next;
}node;

node * aggiungiInCoda(node *testa, int nuovo){
    node *add = (node *)malloc(sizeof(node));
    node *back_up = testa;

    add->next = NULL;
    add->val = nuovo;

    if(add){
        // SE LA LISTA E' VUOTA:
        if(!testa){
            return add;
        }

        // ALTRIMENTI IN FONDO:
        while (testa->next)
        {
            testa = testa->next;
        }
        
        testa->next = add;
        return back_up;
    }else{
        printf("NO MEM\n");
    }
    return testa;
}

void stampa(node *testa){
    printf("\n");
    while (testa)
    {
        if(testa->next){
            printf("%d -> ", testa->val);
        }else{
            printf("%d\n", testa->val);
        }
        testa = testa->next;
    }
    
}

node *dealloca(node *testa){
    node * tmp = NULL;

    while (testa)
    {
        tmp = testa;
        free(tmp);
        testa = testa->next;
    }
    return testa;
}

node *rimuovi(node *testa, int el){
    node *precedente = NULL;
    node *back_up = testa;

    // SE LA LISTA E' VUOTA:
    if(testa == NULL)
        return NULL;
    
    // SE ELEMENTO E' IL PRIMO:
    if(testa->val == el){
        precedente = testa;
        back_up = testa->next;
        free(precedente);
        return back_up;
    }

    // SE E' IN MEZZO / ALLA FINE:
    while (testa && testa->val != el)
    {
        precedente = testa;
        testa = testa->next;
    }
    
    // CONTROLLO IL RISULTATO
    if(testa->val == el){ // l'ho trovato
        precedente->next = testa->next;
        free(testa);
        return back_up;
    }else{ // non esiste elemento
        return back_up;
    }
}

node *inserimentoOrdinato(node *testa, int el){
    node *back_up = testa;
    node *da_aggiungere = (node *)malloc(sizeof(node));
    node *prec = NULL;
    if(da_aggiungere){
        da_aggiungere->val = el;

        // SE LA TESTA CORRENTE E' MAGGIORE:
        if(testa->val > el){
            da_aggiungere->next = testa;
            back_up = da_aggiungere;
            return back_up;
        }

        // ALTRIMENTI SCORRO:
        while (testa && testa->val < el)
        {
            prec = testa;
            testa = testa->next;
        }
        
        // SE SONO ARRIVATO IN FONDO:
        if(testa->next == NULL && testa){
            da_aggiungere->next = testa;
            prec->next = da_aggiungere;
            return back_up;
        }

        if(testa == NULL){
            da_aggiungere->next = NULL;
            prec->next = da_aggiungere;
        }
        // ALTRIMENTI:
        printf("\nTESTA -> %d\n", testa->val);
        testa->next = da_aggiungere;
        da_aggiungere->next = testa;
        return back_up;
        
    }else{
        printf("NO MEM\n");
        return back_up;
    }
}

int main(int argc, char const *argv[])
{
    node *sequenza = NULL;
    int n;

    printf("INSERISCI UN NUMERO > 0: ");
    scanf("%d", &n);

    while (n > 0)
    {
        sequenza = aggiungiInCoda(sequenza, n);

        printf("INSERISCI UN NUMERO > 0: ");
        scanf("%d", &n);
    }
    
    stampa(sequenza);

    printf("INSERISCI UN NUMERO DA ELIMINARE: ");
    scanf("%d", &n);

    sequenza = rimuovi(sequenza, n);

    stampa(sequenza);

    printf("INSERISCI UN NUMERO DA AGGIUNGERE: ");
    scanf("%d", &n);

    sequenza = inserimentoOrdinato(sequenza, n);

    stampa(sequenza);

    if(dealloca(sequenza) != NULL)
        printf("\nPROBLEMI NELLA DEALLOCAZIONE\n\n");
    else
        printf("\nDEALLOCAZIONE CON SUCCESSO\n\n");
    return 0;
}
