#include <stdio.h>
#include <stdlib.h>
#define dim 2


int main(int argc, char const *argv[])
{
    int a[dim][dim];
    int b[dim][dim];
    int c[dim][dim] = {0};

    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("MATRICE A ELEMENTO (%d,%d): ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("MATRICE B ELEMENTO (%d,%d): ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%4d", a[i][j]);
        }
        printf("    \n");
    }
    printf("\n");
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%4d", b[i][j]);
        }
        printf("    \n");
    }
    
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            c[i][j] = 0;
            for(int h = 0; h < dim; h++){
                c[i][j] += a[i][h] * b[h][j];
            }
        }
    }
    printf("\n");
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%4d", c[i][j]);
        }
        printf("    \n");
    }
    /* code */
    return 0;
}
