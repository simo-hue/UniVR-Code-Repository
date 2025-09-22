#include <stdio.h>
#include <stdlib.h>

typedef struct nodo
{
    int num;
    struct nodo *successivo;
} nodo;

nodo * inserisci(nodo *testa, int valore){
    nodo *tmp = (nodo *) malloc(sizeof(nodo));

    if(tmp){
        tmp->num = valore;
        tmp->successivo = testa;
        testa = tmp;
    }else{
        printf("errore memoria\n");
    }
    
    return testa;
}

void stampa(nodo *testa){
    while(testa){
        printf("VAL -> %d\n", testa->num);
        
        testa = testa->successivo;
    }
}

nodo *elimina_dispari_e_duplica_pari(nodo *l){
    nodo *aux; // creare nuovi elementi
    nodo *iter; // scorrere sulla nostra struttura

    if(l == NULL){ // se è vuota
        return l;
    }else // Contiene degli elementi e primo elemento è in posizione dispari
    {
        iter = l->successivo; // Scorro in avanti e mi salvo

        free(l); // libero lo spazio di memoria

        l = iter; // mi salvo la nuova istruzione

        while(iter != NULL){
            aux = (nodo *) malloc(sizeof(nodo));

            aux->num = iter->num; // Mi sono salvato il numero

            if(iter->successivo != NULL){ // controllo che possa effettivamente poi aggiungere in coda
                aux->successivo = iter->successivo->successivo; // vado ad aggiungerlo in fondo
            }
        }
    }
    
    
    return l;
}

int main(int argc, char const *argv[])
{
    nodo *lista = NULL;
    int fine = 0;

    printf("Inserisci un valore != 1:  ");
    scanf("%d", &fine);

    while(fine != -1){
        lista = inserisci(lista, fine);

        printf("Inserisci un valore != 1:  ");
        scanf("%d", &fine);
    }

    printf("\n");
    stampa(lista);
    printf("\n");

    lista = elimina_dispari_e_duplica_pari(lista);
    
    printf("\n");
    stampa(lista);
    printf("\n");

    /* code */
    return 0;
}
