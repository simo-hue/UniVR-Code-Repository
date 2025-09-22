#include <stdio.h>
#include <stdlib.h>

struct nodo{
    int valore;
    struct nodo *prossima;
};

// Non modifica la testa, ma restituisce l'indirizzo di un nuovo elemento ( il nuovo primo )
struct nodo * inserisci_in_testa(struct nodo *, int ); 
// Visualizzo tutti i valori della lista
void visualizza_lista(struct nodo *);
// Ritorna max trovato nella lista
int massimo(struct nodo *);
// Ci ritorna il numero di elementi nella lista
int conta(struct nodo *);
// Cancella tutta la memoria ( bisogna mettere a NULL tutti i puntatori e non solo il free della prima testa )
struct nodo * distruggi(struct nodo *);

int main(int argc, char const *argv[]){

    struct nodo *lista = NULL; // punta al primo nodo
    int val;

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &val);
    
    // POPOLO LA LISTA:
    while(val != -1){
        lista = inserisci_in_testa(lista, val); // prende la lista attuale e inserisce un valore ritornando l'indirizzo della nuova testa
        
        printf("INSERISCI UN NUMERO: ");
        scanf("%d", &val);
    }
    // STAMPO LA LISTA:
    printf("\n\n");
    
    visualizza_lista(lista);

    printf("MASSIMO LISTA -> %d\n", massimo(lista));
    printf("ELEMENTI NELLA LISTA -> %d\n", conta(lista));

    printf("\n\n");
    /* code */
    return 0;
}

struct nodo * inserisci_in_testa(struct nodo * h, int num){
    struct nodo *tmp; // nodo temporaneo

    tmp = (struct nodo *) malloc(sizeof(struct nodo)); // Alloco la memoria necessaria

    if(tmp){ // allocata bene
        tmp->valore = num;
        tmp->prossima = h; // La testa precedente diventa il secondo blocco
        h = tmp;
    }else{ // non allocata bene
        printf("errore di allocazione della memoria temporanea per l'inserimento\n");
    }
    return h; 
}

void visualizza_lista(struct nodo *h){
    while(h != NULL){
        printf("ELEMENTO %d\n", h->valore);
        h = h->prossima;
    }
    printf("\n");
}

int massimo(struct nodo *h){
    int max;
    
    if(h != NULL){ // Ho almeno 1 valore
        max = h->valore;
        h = h->prossima;

        while(h){
            if(h->valore > max){
                max = h->valore;
            }
            // Devo a prescindere andare avanti con la mia lista
            h = h->prossima;
        }
        return max;
    }else{ // Non ho nemmeno 1 elemento
        printf("Lista Vuota\n");
        return -1;
    }

}

int conta(struct nodo *t){
    int counter = 0;

    while (t)
    {
        counter++; // Aggiorno il contatore
        t = t->prossima; // mi muovo in avanti con la lista
    }
    return counter;
}

struct nodo * distruggi(struct nodo *h){
    struct nodo *tmp;

    while(h){
        tmp = h; // punta il nodo corrente
        h = h->prossima; // Vado avanti nella lista
        
        free(tmp); // elimino il nodo corrente e vado avanti con h ( nodo successivo )
    }

    return h; // Uguale a fare return NULL
}