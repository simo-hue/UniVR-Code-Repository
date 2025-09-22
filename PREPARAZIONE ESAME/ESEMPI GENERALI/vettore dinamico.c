#include <stdlib.h>
#include <stdio.h>

void inserisci(int *arr, int dim, int elem){
    dim += 1;
    arr = realloc(arr, dim * sizeof(int));

    arr[dim - 1] = arr[dim - 2];

    for(int i = dim - 1; i > 0; i--){
        if(arr[i] > elem){
            arr[i] = arr[i - 1];
        }else{
            arr[i + 1] = elem;
        }       
    }
}

// 1 2 4 5 x ed il numero è 3

int main(int argc, char const *argv[])
{
    int *v = (int *) malloc(sizeof(int) * 4);
    int n;

    for(int i = 0; i < 4; i++){
        scanf("%d", &v[i]);
    }

    for(int i = 0; i < 4; i++){
        printf("%3d", v[i]);
    }

    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &n);

    inserisci(v, 4, n);

    for(int i = 0; i < 5; i++){
        printf("%d ", v[i]);
    }
    
    return 0;
}
