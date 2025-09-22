#include <stdio.h>
#include <stdlib.h>

typedef struct list
{
    int sesso;
    int età;
    struct list *next;
}list;

list *aggiungiCoda(int val1, int val2, list *lista){
    list *nuovo = (list *)malloc(sizeof(list));
    list *back = lista;

    nuovo->età = val1;
    nuovo->sesso = val2;
    nuovo->next = NULL;

    if(lista == NULL){
        return nuovo;
    }

    while (lista->next)
    {
        lista = lista->next;
    }
    
    lista->next = nuovo;
    return back;
}

int check(list *head){
    while (head->next)
    {
        if(head->età > head->next->età)
            return 0;
        head = head->next;
    }
    return 1;
}

void ordina(list *head){
    int tmpSesso, tmpEtà;

    while (head->next)
    {
        if(head->età > head->next->età){
            tmpSesso = head->next->sesso;
            tmpEtà = head->next->età;
            head->next->età = head->età;
            head->next->sesso = head->sesso;
            head->sesso = tmpSesso;
            head->età = tmpEtà;
        }
        head = head->next;
    }
    
}

void stampa(list *testa, int filtro){
    while (testa)
    {
        if(filtro == 0){
            if(testa->next){
                if(testa->età < 20){
                    printf("%d ", testa->età);
                }
            }else{
                if(testa->età < 20){
                    printf("%d\n ", testa->età);
                }
            }
        }else if(filtro == 1){
            if(testa->next){
                if(testa->sesso == 1){
                    printf("%d ", testa->età);
                }
            }else{
                if(testa->sesso == 1){
                    printf("%d\n ", testa->età);
                }
            }
        }else if(filtro == 2){
            if(testa->next){
                if(testa->sesso == 2){
                    printf("%d ", testa->età);
                }
            }else{
                if(testa->sesso == 2){
                    printf("%d\n ", testa->età);
                }
            }
        }
        
        testa = testa->next;
    }
    
}

int main(int argc, char const *argv[])
{
    list *sequenza = NULL;

    int età, sex;
    
    printf("\netà e poi sesso: ");
    scanf("%d %d", &età, &sex);

    while (età > 0)
    {   
        sequenza = aggiungiCoda(età, sex, sequenza);
        
        printf("età e poi sesso: ");
        scanf("%d %d", &età, &sex);
    }

    ordina(sequenza);

    printf("\nAdolescenti: ");
    stampa(sequenza, 0);
    
    printf("\nDonne: ");
    stampa(sequenza, 2);
    
    printf("\nUomini: ");
    stampa(sequenza, 1);


    return 0;
}
