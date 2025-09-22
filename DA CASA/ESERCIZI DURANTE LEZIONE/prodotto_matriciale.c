#include <stdio.h>
#define dim 2

int main(int argc, char const *argv[])
{
    int a[dim][dim];
    int b[dim][dim];
    int res[dim][dim];

    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("Inserire elemento per matrice a: ");
            scanf("%d", &a[i][j]);
        }
    }
    printf("\n\n");
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("Inserire elemento per matrice b: ");
            scanf("%d", &b[i][j]);
        }
    }
    printf("\n\n");
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }
    printf("\n\n");
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%4d", b[i][j]);
        }
        printf("\n");
    }
    
    for(int i = 0;  i < dim; i++){
        for(int j = 0; j < dim; j++){
            res[i][j] = 0;
            for(int z = 0; z < dim; z++){
                res[i][j] += a[i][z] * b[z][j];
            }
        }
    }
    printf("\n\n");
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%4d", res[i][j]);
        }
        printf("\n");
    }
    /* code */
    return 0;
}
