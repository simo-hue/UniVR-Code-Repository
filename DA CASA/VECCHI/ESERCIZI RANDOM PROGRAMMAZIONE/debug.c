#include <stdio.h>
#define dim 4

void generaMatrice(int matrix[dim][dim]);

int main(int argc, char const *argv[])
{
    int ma[dim][dim];
    generaMatrice(ma);

for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%d", ma[i][j]);
        }
        printf("\n");
    }    
    return 0;
}

void generaMatrice(int matrix[dim][dim]){
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            matrix[i][j] = 99;
        }
    }
}
