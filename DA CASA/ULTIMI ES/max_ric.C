#include <stdio.h>
#include <stdlib.h>
#define dim 3

int calcola(int v[dim], int indice, int max){
    if(indice >= 0){
        if(max < v[indice]){
            return calcola(v, indice - 1, v[indice]);
        }else{
            return calcola(v, indice - 1, max);
        }
    }else{
        return max;
    }
}

int main(int argc, char const *argv[])
{
    int v[dim];

    for(int i = 0; i < dim; i++){
        scanf("%d", &v[i]);
    }

    printf("MAX -> %d\n\n", calcola(v, dim - 1, v[0]));
        
    /* code */
    return 0;
}
