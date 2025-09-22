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

node * prodotture(node *testa){
    int counter = 0;
    node *precede = NULL;
    node *nuovaLista = NULL;

    while (testa)
    {
        int tmp;
        
        if(counter != 0){
            tmp = (precede->val * testa->val);
        }else{
            tmp = testa->val;
        }   
        
        nuovaLista = aggiungiInCoda(nuovaLista, tmp);
        precede = testa;
        counter++;
        testa = testa->next;
    }
    return nuovaLista;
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

    sequenza = prodotture(sequenza);

    stampa(sequenza);

    return 0;
}
