#include <stdio.h>
#include <stdlib.h>
#define dim 4


void selectionSort(int v[dim]){
    int min = 0, indice = 0;
    // 12 3 5 65 7
    for(int i = 0; i < dim - 1; i++){
        min = v[i];
        indice = i;
        for(int j = i + 1; j < dim; j++){
            if(v[j] < min){
                min = v[j];
                indice = j;
            }
        }
        int tmp = v[i];
        v[i] = min;
        v[indice] = tmp;
    }
}

int main(int argc, char const *argv[])
{
    int v[dim];

    for(int i = 0; i < dim; i++){
        scanf("%d", &v[i]);
    }
    
    selectionSort(v);

    printf("\n");

    for(int i = 0; i < dim; i++){
        printf("%d ", v[i]);
    }

    /* code */
    return 0;
}
