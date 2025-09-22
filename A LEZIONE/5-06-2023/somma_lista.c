#include <stdio.h>
#include <stdlib.h>

typedef struct nodo
{
    int valore;
    struct nodo * successivo;
}nodo;

void somma_lista(nodo *head){
    int precedente, copia;

    if(head){
        // Faccio puntare al primo elemento della lista ( valido solo per il primo elemento )
        precedente = head->successivo;

        do
        {
            // mi porto in seconda posizione nella lista
            head = head->successivo;

            // Mi salva il valore corrente
            copia = head->valore;

            // Aggiorno il valore all'interno della lista
            head->valore += precedente;

            // aggiorno il valore da memorizzare come precedente
            precedente = copia;
        } while (head->successivo != NULL);
        
    }
}

void visualizza_lista(nodo * head){
    while(head){
        if(head->successivo){
            printf("%d -> ", head->valore);
        }else{
            printf("%d", head->valore);
        }
        head = head->successivo;
    }
}

int main(int argc, char const *argv[])
{
    nodo *lista = NULL;

    int tmp;
    printf("INSERISCI NUMERO: ");
    scanf("%d", &tmp);

    while(tmp){
        aggiungi(lista, tmp);

        printf("INSERISCI NUMERO: ");
        scanf("%d", &tmp);
    }

    visualizza_lista(lista);
    
    somma_lista(lista);

    visualizza_lista(lista);

    /* code */
    return 0;
}
