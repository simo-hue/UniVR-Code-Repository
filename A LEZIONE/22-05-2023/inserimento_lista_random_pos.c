#include <stdio.h>
#include <stdlib.h>

// Definisco la struttura
typedef struct elem_{
    int num;
    struct elem_ *next;
} elem;

// dichiaro i prototipi
elem *inserisciInCoda(elem *, int);
elem * rimuovi(elem *, int);
int esisteElemento(elem *, int);
int esisteElementoRicorsiva(elem *, int);
elem * inserisciInOrdine(elem *, int);
void stampa(elem *);

// Main
int main(int argc, char const *argv[])
{
    int val;
    elem *lista_valori = NULL;
    
    printf("INSERIRE UN VALORE: ");
    scanf("%d", &val);

    while (val != -1)
    {
        lista_valori = inserisciInCoda(lista_valori, val); // aggiorno la lista con il valore da utente

        // richiedo ancora un altro valore all'untente ( FINO A CHE val == -1 )
        printf("INSERIRE UN VALORE: ");
        scanf("%d", &val);
    }
    
    // Restituisco a terminale la lista appena popolata
    stampa(lista_valori);

    // chiedo per un eventuale rimozione di un valore
    printf("INSERIRE UN VALORE DA ELIMINARE: ");
    scanf("%d", &val);

    rimuovi(lista_valori, val);

    // Restituisco a terminale la lista modificata
    stampa(lista_valori);

    // chiedo per un eventuale rimozione di un valore iterativamente
    printf("INSERIRE UN VALORE DA RICERCARE ( versione iterativa ): ");
    scanf("%d", &val);

    // Gestisco la stampa
    if(esisteElemento(lista_valori, val)){
        printf("L'elemento %d esiste nella lista\n", val);
    }else{
        printf("L'elemento %d non esiste nella lista\n", val);
    }

    // chiedo per un eventuale rimozione di un valore ricorsivamente
    printf("INSERIRE UN VALORE DA RICERCARE ( versione ricorsiva ): ");
    scanf("%d", &val);

    // Gestisco la stampa
    if(esisteElementoRicorsiva(lista_valori, val)){
        printf("L'elemento %d esiste nella lista\n", val);
    }else{
        printf("L'elemento %d non esiste nella lista\n", val);
    }

    /* code */
    return 0;
}

// inserisce elemento alla fine della lista
elem *inserisciInCoda(elem *lista, int v) {
    elem *nuovo = (elem *) malloc(sizeof(elem));
    elem *last; // punta all'ultimo elemento

    if (nuovo != NULL) {
        nuovo->num = v; // Salvo il valore passato nella nuova struttura
        nuovo->next = NULL; // devo inserirla in coda quindi non deve puntare a nulla

        // devo controllare se la lista è vuota oppure ne contiene almeno 1
        if (lista == NULL) { // vuota
            lista = nuovo; // La lista conterrà il solo elemento ( appena inserito )
        } else { // contiene già qualcosa e quindi lista != NULL

            // Ciclo for è vuoto perchè mi deve aggiornare solamente last
            for (last = lista; last->next != NULL; last = last->next); // Mi fermo solo quando last sarà il mio nodo finale

            // devo quindi aggiornare il campo next di last
            last->next = nuovo;
        }
    } else { // se non ho abbastanza memoria
        printf("errore allocazione memoria ( memoria insufficiente )\n\n");
    }

    return lista;
}

// Tolgo l'elemento che contiene il secondo parametro
elem* rimuovi(elem* lista, int v) {
    elem* precedente = NULL;
    elem* corrente = lista;

    // Se l'elemento da rimuovere è il primo nodo della lista
    if (corrente != NULL && corrente->num == v) {
        lista = corrente->next;
        free(corrente);
        return lista;
    }

    // Cerca l'elemento nella lista
    while (corrente != NULL && corrente->num != v) {
        precedente = corrente;
        corrente = corrente->next;
    }

    // Se l'elemento non è presente nella lista
    if (corrente == NULL) {
        printf("L'elemento %d non è presente nella lista.\n", v);
        return lista;
    }

    // Rimuove l'elemento dalla lista e libero memoria
    precedente->next = corrente->next;
    free(corrente);

    return lista;
}

// Controlla se è contenuto il secondo parametro ( 1 -> SI | 0 -> NO )
int esisteElemento(elem * lista, int n){
    int verifica = 0;

    while(lista != NULL && !verifica){
        // Nel caso lo trovassi
        if(lista->num == n){
            verifica = 1; // metto flag che l'ho trovato
        }

        // Aggiorno la lista
        lista = lista->next;
    }

    return verifica;
}

// Versione ricorsiva della precendete
int esisteElementoRicorsiva(elem * lista, int v){
    if(lista == NULL){ // CASO BASE -> è vuota quindi non contiene sicuramente l'elemento 
        return 0;
    }else{ // se ha almeno 1 nodo
        if(lista->num == v){ // se trovo il valore
            return 1;
        }else{
            return esisteElementoRicorsiva(lista->next, v);
        }
    }    
}

void stampa(elem * lista){
    printf("\nLISTA ATTUALE:\n");
    
    while(lista){
        printf("VALORE: %d\n", lista->num);

        // proseguo sul prossimo nodo
        lista = lista->next;
    }

    printf("\n");
}

// L'inserimento rispetta l'ordinamento della struttura ( CRESCENTE / DECRESCENTE )
elem * inserisciInOrdine(elem * lista, int v){
    return lista;
}