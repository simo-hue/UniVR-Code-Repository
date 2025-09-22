#include <stdio.h>
#include <stdlib.h>

typedef struct list
{
    char lettera;
    struct list *next;
}node;

list *aggiungiCoda(char c, list *lista){
    list *nuovo = (list *)malloc(sizeof(list));
    list *back = lista;

    nuovo->lettera = c;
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

list *costruisci(char *s){
    list *sequenza = NULL;
    int i = 0;

    while (s[i] != '\0')
    {
        if(sequenza == NULL){
            list * nw = (list *)malloc(sizeof(list));
            nw->lettera = s[i];
            nw->next = NULL;
            sequenza = nw;
        }else{
            sequenza = aggiungiCoda(s[i], sequenza);
        }
        i++;
    }
    return sequenza;
}

void stampa(list *testa){
    printf("\n");
    while (testa)
    {
        if(testa->next){
            printf("%c -> ", testa->lettera);
        }else{
            printf("%c\n", testa->lettera);
        }
        testa = testa->next;
    }
    
}

list *addInTesta(list *head, char val){
    list *nuovo = (list *)malloc(sizeof(list));

    nuovo->lettera = val;

    if(head == NULL){
        nuovo->next = NULL;
        return nuovo;
    }else{
        nuovo->next = head;
        head = nuovo;
        return head;
    }
}

list * trovaDoppie(list * testa){
    list *nuovaLista = NULL;

    while (testa->next)
    {
        if(testa->lettera == testa->next->lettera){
            nuovaLista = addInTesta(nuovaLista, testa->lettera);
            nuovaLista = addInTesta(nuovaLista, testa->lettera);
        }
        testa = testa->next;
    }
    return nuovaLista;
}

int main(int argc, char const *argv[])
{
    list *sequenza = NULL;
    list *coppieDoppie = NULL;
    char str[8] = "ssimmop";
    
    sequenza = costruisci(str);

    stampa(sequenza);

    coppieDoppie = trovaDoppie(sequenza);

    stampa(coppieDoppie);

    return 0;
}
