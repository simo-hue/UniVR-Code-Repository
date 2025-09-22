#include <stdio.h>
#define r 3
#define c 2

int main(int argc, char const *argv[])
{
    int matrix[r][c];
    int trasposta[c][r];
    // ACQUISISCO
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            printf("%d,%d  ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("\n");
    // STAMPO LA MATRICE INSERITA ( normale )
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }
    // POPOLO LA TRASPOSTA
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            trasposta[j][i] = matrix[i][j];
        }
    }
    printf("\n");
    // STAMPO LA MATRICE TRASPOSTA
    for(int i = 0; i < c; i++){
        for(int j = 0; j < r; j++){
            printf("%3d", trasposta[i][j]);
        }
        printf("\n");
    }
    // NO ERRORI
    return 0;
}
