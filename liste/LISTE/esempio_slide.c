#include <stdio.h>
#include <stdlib.h>

typedef struct elem
{
    int num;
    struct elem *successivo;    
}elem;

elem* inserisciInCoda(elem* head, int valore) {
    elem* new = (elem*)malloc(sizeof(elem));
    
    if (new) {
        new->num = valore;
        new->successivo = NULL;

        if (head == NULL) {
            return new;  // La lista è vuota, quindi il nuovo elemento diventa la testa
        }

        elem* current = head;

        // Scorrere la lista fino all'ultimo elemento
        while (current->successivo != NULL) {
            current = current->successivo;
        }

        // Collegare il nuovo elemento all'ultimo elemento della lista
        current->successivo = new;

        return head;
    } else {
        printf("NO MEM\n");
        return head;  // Restituire la testa originale in caso di errore di allocazione della memoria
    }
}

elem* inserisciInTesta(elem* head, int valore){
    elem *add = (elem *)malloc(sizeof(elem));

    if(add){
        add->num = valore;

        if(head){
            add->successivo = head;
            return add;
        }else{
            add->successivo = NULL;
            return add;
        }
    }else{
        return NULL;
        printf("NO MEMORIA\n");
    }
}

elem* inserisciOrdinato(elem*head, int val){
    elem *precedente = NULL;
    elem *testa = head;
    elem *nuovo = (elem *)malloc(sizeof(elem));

    nuovo->num = val;
    nuovo->successivo = NULL;

    // se la lista è vuota
    if(!head){
        return NULL;
    }

    // se devo inserire come primo valore
    if(head->num > val){
        return inserisciInTesta(head, val);
    }

    // se l'inserimento deve essere fatto in mezzo
    while (head->successivo && head->successivo->num < val)
    {
        head = head->successivo;
    }
    printf("%d", head->num);
    // 3 - 5 - 6
    if(head->num < val){
        precedente = head->successivo;
        head->successivo = nuovo;
        nuovo->successivo = precedente;
    }
    return testa;
}

elem* rimuovi(elem*head, int val){
    elem *precedente = NULL;
    elem *testa = head;
    elem *tmp = NULL;

    // lista vuota
    if(!head){
        return NULL;
    }

    // elimino la testa
    if(head->num == val){
        tmp = head;
        head = head->successivo;
        free(tmp);
        return head;
    }
    
    // elimino un elemento in mezzo
    while (head && head->num != val)
    {
        precedente = head;
        head = head->successivo;
    }
    
    if(head->num == val){
        tmp = head;
        precedente->successivo = tmp->successivo;
        free(tmp);
        return testa;
    }

    return testa;
}

void visualizza(elem*head){
    printf("\n");
    while (head)
    {
        printf("%d ", head->num);
        head = head->successivo;
    }
    printf("\n");
 }

elem* distruggiLista(elem*head){
    elem *prec = NULL;

    while (head)
    {
        prec = head;
        free(prec);
        head = head->successivo;
    }
    return head;
}

int esisteElemento(elem*head, int val){
    while (head)
    {
        if(head->num == val)
            return 1;
        head = head->successivo;
    }
    return 0;
}

int massimoLista(elem* head){
    int max;
    if(head == NULL){
        return -1;
    }else{
        max = head->num;

        while (head)
        {
            if(head->num > max){
                max = head->num;
            }
            head = head->successivo;
        }
        return max;   
    }
}

int main(int argc, char const *argv[])
{
    elem *contenuto = NULL;

    int num;

    printf("INSERISCI IL NUMERO: ");
    scanf("%d", &num);

    while (num > 0)
    {
        //contenuto = inserisciInTesta(contenuto, num);
        contenuto = inserisciInCoda(contenuto, num);
        
        printf("INSERISCI IL NUMERO: ");
        scanf("%d", &num);
    }
    
    visualizza(contenuto);
    /*
    printf("INSERISCI IL NUMERO DA CERCARE: ");
    scanf("%d", &num);

    printf("\nESITO DELLA RICERCA -> %d", esisteElemento(contenuto, num));

    printf("\nMASSIMO LISTA -> %d\n", massimoLista(contenuto));

    contenuto = distruggiLista(contenuto);

    visualizza(contenuto);
    
    printf("INSERISCI IL NUMERO DA ELIMINARE: ");
    scanf("%d", &num);

    contenuto = rimuovi(contenuto, num);

    visualizza(contenuto);
    */

   printf("INSERISCI IL NUMERO DA ELIMINARE: ");
   scanf("%d", &num);

    contenuto = inserisciOrdinato(contenuto, num);

   visualizza(contenuto);

    return 0;
}

