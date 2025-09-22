#include <stdio.h>
#include <stdlib.h>

void modulatore(int *v, int dim){
    for(int i = 0; i < dim; i++){
        if(v[i] < 1){
            v[i] *= -1;
        }
    }
}

int main() {

    int dim;

    printf("INSERIRE LA DIMENSIONE DEL VETTORE: ");
    scanf("%d", &dim);    
    
    int *array = (int *) malloc(sizeof(int) * dim);

    for(int i = 0; i < dim; i++){
        printf("INSERIRE ELEMENTO NEL VETTORE: ");
        scanf("%d", array + i);
    }

    for(int i = 0; i < dim; i++){
        printf(" %d ", array[i]);
    }
    
    modulatore(array, dim);
    printf("\n\n");
    
    for(int i = 0; i < dim; i++){
        printf(" %d ", array[i]);
    }

    return 0;
}
