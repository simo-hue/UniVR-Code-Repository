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

int check_ordinamento(node *head){
    while (head->next)
    {
        if(head->val > head->next->val) 
            return 1;
        head = head->next;
    }
    return 0;
}

void ordina(node *testa){
    node *back = testa;
    while (check_ordinamento(back))
    {
        while (testa->next)
        {
            if(testa->val >testa->next->val){
                int tmp = testa->val;
                testa->val = testa->next->val;
                testa->next->val = tmp;
            }
            testa = testa->next;
        }
        testa = back;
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

    ordina(sequenza);

    stampa(sequenza);

    return 0;
}
