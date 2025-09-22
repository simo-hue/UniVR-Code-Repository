#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DIM 256

typedef struct nodo {
    char c;
    struct nodo* next;
} nodo;

void stampaListaRec(nodo* list) {
    while (list) {
        if(list->next)
            printf("%c -> ", list->c);
        else
            printf("%c \n", list->c);
        list = list->next;
    }
}

nodo* creaLista(nodo* list, char s[DIM], int index){
    nodo* nuovoNodo = (nodo*)malloc(sizeof(nodo));
    
    if(s[index] != '\0'){
        if(s[index] >= '0' && s[index] <= '9'){
            return list;
        }else{
            nuovoNodo->c = s[index];
            nuovoNodo->next = NULL;

            if (list == NULL) {
                return creaLista(nuovoNodo, s, index + 1);
            } else {
                nodo* temp = list;
                while (temp->next != NULL) {
                    temp = temp->next;
                }
                temp->next = nuovoNodo;
                return creaLista(list, s, index + 1);
            }
        }
    }else{
        return list;
    }
}


int main() {
    char str[DIM];
    nodo* lista = NULL;

    printf("Inserisci una stringa: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';  // Rimuove il carattere di nuova riga

    int index = strlen(str);

    printf("STRINGA INSERITA -> %s", str);

    lista = creaLista(lista, str, 0);

    printf("\n\n");
    stampaListaRec(lista);
    printf("\n");

    nodo* temp = lista;
    while (temp != NULL) {
        nodo* nextNode = temp->next;
        free(temp);
        temp = nextNode;
    }

    return 0;
}
