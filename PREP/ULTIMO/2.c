#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define dim 3

void stampa(int matrix[dim][dim]){
    printf("\n");

    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%4d", matrix[i][j]); 
        }
        printf("\n");
    }

    printf("\n");
}

int massimoRiga(int matrix[dim][dim], int riga){
    int max = 0;
    for(int j = 0; j < dim; j++){
        if(max < matrix[riga][j]){
            max = matrix[riga][j];
        }
    }
    return max;
}

int massimoColonna(int matrix[dim][dim], int colonna){
    int max = 0;
    for(int i = 0; i < dim; i++){
        if(max < matrix[i][colonna]){
            max = matrix[i][colonna];
        }
    }
    return max;
}

int main(int argc, char const *argv[])
{
    int matrix[dim][dim];

    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("INSERIRE ELEMENTO (%d,%d): ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    
    stampa(matrix);

    for(int i = 0; i < dim; i++){
        printf("(%d). MASSIMO RIGA %d e MASSIMO COLONNA %d\n",i, massimoRiga(matrix, i), massimoColonna(matrix, i));
    }

    return 0;
}
