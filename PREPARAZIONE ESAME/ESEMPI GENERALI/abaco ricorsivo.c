#include <stdlib.h>
#include <stdio.h>

void stampa_easy(int n){
    if(n > 0){
        for(int i = 0; i < n % 10; i++){
            printf("* ");
        }
        printf("\t%d\n", n % 10);
        stampa_easy(n / 10);
    }
}

void stampa_hard(int *arr, int dim) {
    if (dim <= 0) {
        return;
    }

    stampa_hard(arr, dim - 1);

    int cifra = arr[dim - 1];

    for (int i = 0; i < cifra; i++) {
        printf("* ");
    }

    printf("\t%d\n", cifra);
}


int *crea_array(int dim, int valore){
    
    int *v = (int *) malloc(sizeof(int) * dim);

    for(int i = dim - 1; i >= 0; i--){
        v[i] = valore % 10;
        valore /= 10;
    }
    return v;
}

int main(int argc, char const *argv[])
{
    int n = 123, tmp = n, *arr;
    int dim = 0;

    while(n > 0){
        dim++;
        n /= 10;
    }

    arr = crea_array(dim, tmp);

    stampa_easy(tmp);
    
    printf("\n");

    stampa_hard(arr, dim);

    return 0;
}
