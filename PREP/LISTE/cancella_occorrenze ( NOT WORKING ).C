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

int check(node *testa, int valore){
    if(testa == NULL)
        return 0;

    while (testa)
    {
        if(testa->val == valore)
            return 0;
    }
    return 1;
}

int rimuovi(node *testa, int el){
    node *precedente = NULL;
    node *back_up = testa;

    // SE LA LISTA E' VUOTA:
    if(testa == NULL)
        return 0;
    
    // SE ELEMENTO E' IL PRIMO:
    if(testa->val == el){
        precedente = testa;
        back_up = testa->next;
        free(precedente);
        return 1;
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
        return 1;
    }else{ // non esiste elemento
        return 0;
    }
}

node *eliminaOccorrenze(node *testa, int val){
    int modifiche = 1;
    while(rimuovi(testa, val)){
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

    printf("INSERISCI NUMERO DA ELIMINARE: ");
    scanf("%d", &n);

    eliminaOccorrenze(sequenza, n);

    stampa(sequenza);

    return 0;
}
