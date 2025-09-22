#include <stdio.h>
#include <stdlib.h>

typedef struct to_list
{
    char c;
    struct to_list *prossimo;
}to_list;

to_list *inserimentoTesta(to_list *head, char car){
    to_list *nuovo = (to_list *)malloc(sizeof(to_list));
    to_list *back_up = head;

    nuovo->c = car;
    nuovo->prossimo = NULL;

    if(head == NULL){
        return nuovo;
    }else{
        while (head->prossimo)
        {
            head = head->prossimo;
        }
        
        head->prossimo = nuovo;
        
        return back_up;
    }
}

to_list *trasforma(to_list *head, char *array){
    int i = 0;

    while (*(array + i))
    {
        head = inserimentoTesta(head, *(array + i));
        i++;
    }

    return head;
}    

void stampa(to_list *testa){
    while (testa)
    {
        printf("%c -> ", testa->c);
        testa = testa->prossimo;
    }
    printf("\n");
}

int main(int argc, char const *argv[])
{
    char *str;
    to_list *stringa = NULL;

    printf("INSERISCI STRINGA: ");
    scanf("%s", str);

    stringa = trasforma(stringa, str);

    stampa(stringa);

    return 0;
}

