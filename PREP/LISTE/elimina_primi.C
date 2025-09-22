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
    
    if(testa == NULL){
        printf("\nLISTA VUOTA\n");
    }else{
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
    
}

node *libera(node * head){
    while (head)
    {
        node *tmp = head;
        free(tmp);
        head = head->next;
    }
    return head;
}

node *elimina(node *head, int quanti){
    if(quanti == 0){
        return head;
    }else{
        node *tmp = head;
        head = head->next;
        free(tmp);
        return elimina(head, quanti - 1);
    }
}

int main(int argc, char const *argv[])
{
    node *sequenza = NULL;
    int n, inseriti = 0;

    printf("INSERISCI UN NUMERO > 0: ");
    scanf("%d", &n);

    while (n > 0)
    {
        sequenza = aggiungiInCoda(sequenza, n);
        inseriti++;
        printf("INSERISCI UN NUMERO > 0: ");
        scanf("%d", &n);
    }
    
    stampa(sequenza);

    printf("QUANTI ELEMENTI VUOI ELIMINARE: ");
    scanf("%d", &n);

    if(n == inseriti){
        sequenza = libera(sequenza);
        stampa(sequenza);
    }else if(n > inseriti){
        printf("HAI INSERITO MENO NUMERI DI QUELLI CHE VUOI ELIMINARE\n");
    }else{
        sequenza = elimina(sequenza, n);
        stampa(sequenza);
    }
        

    return 0;
}
