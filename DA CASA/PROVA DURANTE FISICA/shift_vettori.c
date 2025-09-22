#include <stdio.h>

void stampa(int v[], int dim){
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
}

void shif_destra(int v[], int dim){
    int tmp = v[dim - 1];
    for(int i = dim - 1; i > 1; i--){
        v[i] = v[i - 1];
    }
    v[0] = tmp;
    stampa(v, dim);
}

void shift_sinistra(int v[], int dim){
    int tmp = v[0];
    for(int i = 1; i < dim - 1; i++){
        v[i] = v[i + 1];
    }
    v[dim - 1] = tmp;
    stampa(v, dim);
}


int main(int argc, char const *argv[])
{
    int v[] = {10, 15, 18, 0};
    
    shift_sinistra(v, 4);
    shif_destra(v, 4);
    
    /* code */
    return 0;
}
