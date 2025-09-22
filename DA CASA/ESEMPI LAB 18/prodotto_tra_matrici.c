#include <stdio.h>
#include <stdlib.h>
#define dim 3

int main(int argc, char const *argv[])
{
    int a[dim][dim], b[dim][dim], c[dim][dim];
    srand(0);
    
    // Popolo matrice A:
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            a[i][j] = rand() % 11;
        }
    }

    // Popolo matrice b:    
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            b[i][j] = rand() % 11;
        }
    }    

    // Popolo matrice c:    
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            c[i][j] = 0;
            for(int r = 0; r < dim; r++){
                c[i][j] += a[i][r] * b[r][j];
            }
        }
    }   
        printf("\n");

    // Stampo matrice a:       
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%3d", a[i][j]);
        }
        printf("\n");
    } 
        printf("\n");

    // Stampo matrice b:    
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%3d", b[i][j]);
        }
        printf("\n");
    } 
        printf("\n");

    // Stampo matrice c:    
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%3d", c[i][j]);
        }
        printf("\n");
    }
        printf("\n");

        printf("\n");

    /* code */
    return 0;
}
