#include <stdlib.h>
#include <stdio.h>

/**
 * Contiamo i multipli di 3 e lo aggiungiamo in fondo all'array ( SFRUTTO LA REALLOC )
 * Visto che cerco i multipli di 3, aggiungo il numero all'inizio dell'array  quindi in posizione v[0]
*/

// int v[] = {0, 3, 6, 5}; // vettore che presuppongo passato in input
// mi aspetterò quindi il vettore -> 3, 0, 3, 6, 5, 3

void shiftaVet(int arr[], int dim){
    // Libero il primo spazio di memoria dell'array:
    for(int i = dim - 1; i > 0; i--){
        arr[i] = arr[i - 1];
    }
}

int contaMultipli(int arr[], int dim, int num){
    int counter = 0;

    for(int i = 0; i < dim; i++){
        if(arr[i] % 3 == 0){
            counter++;
        }
    }

    return counter;
}

int main(int argc, char const *argv[])
{
    int dim, counter, *p, numero;

    printf("INSERIRE DIMENSIONE DELL'ARRAY: ");
    scanf("%d", &dim);

    p = (int *) malloc(dim * sizeof(int));

    if(p){
        for(int i = 0; i < dim; i++){
            printf("INSERIRE ELEMENTO %d: ", i + 1);
            scanf("%d", &p[i]); // Oppure anche scanf("%d", p + i);
        }
        
        printf("INSERIRE NUMERO PER CERCARE MULTIPLI: ");
        scanf("%d", &numero);

        printf("\nVETTORE ORIGINALE: \n");
        for(int i = 0; i < dim; i++){
            printf("%d ", p[i]);
        }

        printf("\n");

        counter = contaMultipli(p, dim, numero);

        p = (int *) realloc(p, dim + 1 * sizeof(int)); // Rialloco per inserire un altro elemento ( testa )

        shiftaVet(p, dim); // ho spostato il vettore e posso inserire manualmente il valore

        p[0] = numero;

        p = (int *) realloc(p, dim + 1 * sizeof(int)); // Rialloco per inserire un altro elemento ( coda )

        p[dim] = counter;

        printf("\nVETTORE MODIFICATO: \n");
        for(int i = 0; i <= dim; i++){
            printf("%d ", p[i]);
        }

    }else{
        printf("ERRORE ALLOCAZIONE MEMORIA\n\n");
    }


    /* code */
    return 0;
}
