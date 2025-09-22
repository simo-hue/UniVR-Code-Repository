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

node *trova_picco(node *testa){
    node *precedente = NULL;
    node *back_up = testa;
    node *testa_picchi = NULL;

    precedente = testa;
    testa = testa->next;
    
    while (testa->next)
    {
        printf("PRECEDENTE: %d < VALORE DIMEZZATO: %d < VALORE SUCCESSIVO: %d\n", precedente->val, testa->val / 2, testa->next->val);
        
        // FACCIO IL CONTROLLO:
        if(precedente->val < testa->val / 2 && testa->next->val < testa->val / 2){
            testa_picchi = aggiungiInCoda(testa_picchi, testa->val);
        }
        
        precedente = testa;
        testa = testa->next;
    }
    return testa_picchi;
}

int main(int argc, char const *argv[])
{
    node *sequenza = NULL;
    node *picchi = NULL;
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

    picchi = trova_picco(sequenza);

    stampa(picchi);

    return 0;
}
