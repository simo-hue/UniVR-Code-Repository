#include <stdio.h>
#include <stdlib.h>
#define n 2

int main(int argc, char const *argv[])
{
    int a[n][n] = {1, 2, 3, 4}, b[n][n] = {5, 6, 7, 8}, c[n][n] = {0};

    // salvo il seme:
    srand(0);


    // stampo a:
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("%4d", a[i][j]);
        } 
        printf("\n");
    }
    printf("\n*\n");

    // stampo b:
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("%4d", b[i][j]);
        }    
        printf("\n");
    }

    // Faccio il prodotto:
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - 1; j++){ 
            printf("\n%d * %d + %d * %d", a[i][j], b[j][i], a[i + 1][j], b[i][j]);
            c[i][j] += (a[i][j] * b[i][j]) + (a[i + 1][j] * b[i][j]);
        }    
    }
    printf("\n=\n");
    // stampo c:
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("%4d", c[i][j]);
        }    
        printf("\n");
    }

    /* code */
    return 0;
}
