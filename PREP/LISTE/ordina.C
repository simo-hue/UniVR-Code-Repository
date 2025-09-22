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

node * aggiungiInTesta(node *testa, int nuovo){
    node *add = (node *)malloc(sizeof(node));

    if(add){
        add->val = nuovo;

        if(testa){
            add->next = testa;
            /**
             * testa = add;
            return testa;
            */
           return add;
        }else{
            add->next = NULL;
            return add;
        }
    }else{
        printf("NO MEM\n");
        return testa;
    }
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

int checkOrder(node *testa){
    while (testa->next)
    {
        if(testa->val > testa->next->val)
            return 0;
        testa = testa->next;
    }
    return 1;
}

node *ordina(node *testa){
    node *back_up = testa;

    while(!checkOrder(back_up)){
        while (testa->next)
        {
            if(testa->val > testa->next->val){
                int tmp = testa->next->val;
                testa->next->val = testa->val;
                testa->val = tmp;
            }
            testa = testa->next;
        }
        testa = back_up;
    }
    return back_up;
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

    ordina(sequenza);

    stampa(sequenza);

    return 0;
}
