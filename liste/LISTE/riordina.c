#include <stdio.h>
#include <stdlib.h>

typedef struct nodo{
    int valore;
    struct nodo *next;
}nodo;

void prin(nodo *head){
    if(!head){
        printf("LISTA VUOTA\n");
        return;
    }
    printf("\n");
    nodo *tmp = head;
    while (tmp)
    {
        printf("%d ", tmp->valore);
        tmp = tmp->next;
    }
    printf("\n");
}

nodo * aggiungi(nodo *head, int x){
    nodo *nuovo = (nodo *)malloc(sizeof(nodo));

    nuovo->valore = x;

    if(head == NULL){
        nuovo->next = NULL;
        return nuovo;
    }

    nuovo->next = head;
    head = nuovo;
    return nuovo;
}

nodo *distruggi(nodo *head){
    nodo * corrente = NULL;

    while (head)
    {
        corrente = head;
        free(corrente);
        head = head->next;
    }
    return head;
}

int check(nodo *head){
    nodo *prec = NULL;
    while (head->next)
    {
        prec = head;
        head = head->next;
        if(head->valore < prec->valore)
            return 0;
    }

    if(head->valore < prec->valore)
        return 0;
    else
        return 1;
}

nodo *ordina(nodo *head){
    nodo *testa = head;
    nodo *precedente = NULL;

    while (!check(testa))
    {
        while (head->next)
        {
            precedente = head;
            head = head->next;

            if(precedente->valore > head->valore){
                int tmp = head->valore;
                head->valore = precedente->valore;
                precedente->valore = tmp;
            }
        }
        
    }
    return testa;
}

int main(int argc, char const *argv[])
{
    int n;
    nodo *lista = NULL;

    printf("Inserisci: ");
    scanf("%d", &n);

    while (n > 0)
    {
        lista = aggiungi(lista, n);
        
        printf("Inserisci: ");
        scanf("%d", &n);
    }
    
    prin(lista);

    lista = ordina(lista);

    prin(lista);

    lista = distruggi(lista);

    prin(lista);

    return 0;
}
