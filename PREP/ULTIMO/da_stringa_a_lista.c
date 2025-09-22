#include <stdlib.h>
#include <stdio.h>
#define separatore '+'

typedef struct da_stringa_a_lista
{
    struct da_stringa_a_lista *next;
    char lettera;
}da_stringa_a_lista;

void stampa(da_stringa_a_lista *head, char sep){
    if(head){
        while (head)
        {

            if(head->next && head->next->lettera != '\n'){
            printf("%c%c", head->lettera, sep);
            }else
                printf("%c", head->lettera);

            head = head->next;
        }
    }
    else{
        printf("LISTA VUOTA");
    }
}

da_stringa_a_lista *crea_elemento(da_stringa_a_lista *head, char val){
    da_stringa_a_lista *elem = (da_stringa_a_lista *)malloc(sizeof(da_stringa_a_lista));
    da_stringa_a_lista *testa = head;
    if(elem){
        elem->lettera = val;
        elem->next = NULL;
        
        if(head == NULL){
            return elem;
        }

        while (head->next)
        {
            head = head->next;
        }
        
        head->next = elem;
        return testa;
    }else{
        printf("CIAO");
        return head;
    }
}

da_stringa_a_lista *duplicaVocali(da_stringa_a_lista *head) {
    da_stringa_a_lista *testa = head;
    da_stringa_a_lista *precedente = NULL;

    while (head) {
        if (head->lettera == 'a' || head->lettera == 'u' || head->lettera == 'o' || head->lettera == 'i' || head->lettera == 'e') {
            // Se la lettera corrente è una vocale, duplica il nodo
            da_stringa_a_lista *nuovo = (da_stringa_a_lista *)malloc(sizeof(da_stringa_a_lista));
            nuovo->lettera = head->lettera;
            nuovo->next = head->next;
            
            // Aggiorna i collegamenti per inserire il nuovo nodo duplicato
            head->next = nuovo;
            
            // Avanza al nodo successivo dopo il nodo duplicato
            head = nuovo->next;
        } else {
            // Altrimenti, avanza al nodo successivo nella lista
            precedente = head;
            head = head->next;
        }
    }
    
    return testa;
}


da_stringa_a_lista *string_to_list(char *str){
    da_stringa_a_lista *list = NULL;
    int i = 0;

    while (*(str + i) != '\0')
    {
        list = crea_elemento(list, *(str + i));
        i++;
    }
    return list;
}

int main(int argc, char const *argv[])
{
    da_stringa_a_lista *seq = NULL;
    char parola[40];

    printf("inserisci parola: ");
    fgets(parola, 40, stdin);

    seq = string_to_list(parola);

    stampa(seq, separatore);

    seq = duplicaVocali(seq);

    stampa(seq, separatore);

    return 0;
}