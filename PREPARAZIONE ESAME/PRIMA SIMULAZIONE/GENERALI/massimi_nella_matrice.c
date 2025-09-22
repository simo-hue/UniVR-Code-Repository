#include <stdio.h>
#include <stdlib.h>
#define dim 3

int trovaRiga(int mat[dim][dim], int riga){
    int max = mat[0][0];

    for(int j = 0; j < dim; j++){
        if(max < mat[riga][j]){
            max = mat[riga][j];
        }            
    }
    
    return max;
}

int trovaColonna(int mat[dim][dim], int colonna){
    int max = mat[0][0];

    for(int j = 0; j < dim; j++){
        if(max < mat[j][colonna]){
            max = mat[j][colonna];
        }            
    }

    return max;
}

int main() {
    int matrix[dim][dim];

    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("INSERIRE ELEMENTO ( %d,%d ): ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }  

    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }   

    for(int i = 0; i < dim; i++){
        printf("MAX RIGA %d -> %d\n",i , trovaRiga(matrix, i));
        printf("MAX COLONNA %d -> %d\n\n", i, trovaColonna(matrix, i));
    }
    
    return 0;
}
