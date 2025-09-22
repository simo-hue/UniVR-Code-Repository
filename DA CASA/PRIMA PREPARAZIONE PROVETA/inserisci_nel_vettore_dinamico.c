#include <stdlib.h>
#include <stdio.h>

int main(int argc, char const *argv[])
{
    int *array, dim;

    printf("Inserire la dimensione del vettore: ");
    scanf("%d", &dim);
    
    array = (int *) malloc(dim * sizeof(int));

    if(array){ // Se non ha dato problemi ad allocare
        for(int i = 0; i < dim; i++){
            printf("Inserire elemento %d: ", i);
            scanf("%d", &array[i]);
        }

        printf("\n");
        for(int i = 0; i < dim; i++){
            printf("%3d", array[i]);
        }
        printf("\n");

        int elemento;

        printf("Inserire elemento da aggiungere al vettore ( in ordine ): ");
        scanf("%d", &elemento);

        dim += 1;

        array = (int *) realloc(array, dim);

        int i;

        for(i = dim - 1; i >= 0 && array[i - 1] > elemento; i--){
            array[i] = array[i - 1];
        }
        array[i] = elemento;

        printf("\n");
        for(int i = 0; i < dim; i++){
            printf("%3d", array[i]);
        }
        printf("\n");

    } else{ // Altrimenti
        printf("\nERRORE IN ALLOCAZIONE DI MEMORIA\n\n\n");
    }

    /* code */
    return 0;
}
