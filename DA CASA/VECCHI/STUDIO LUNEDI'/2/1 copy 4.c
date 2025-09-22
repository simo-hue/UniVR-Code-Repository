#include <stdio.h>
#define r 4
#define c 8
int main(int argc, char const *argv[])
{
    int s = 0;
    int matrix[r][c];
    // Acquisisco
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            printf("inserisci %d %d:  ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    // stampo
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            printf("%d", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    // Cerco dominante
    for(int i = 0; i < r-1; i++){
        for(int j = 0; j < c-1; j++){
            // Sotto-matrice
            s = 0;
            for(int a = i+1; a < r; a++){
                for(int b = j+1; b < c; b++){
                    if(matrix[i][j] < matrix[a][b]){
                        s = 1;
                    }
                }
            }
            if(s == 0){
                printf("\n%d è dominante\n", matrix[i][j]);
            }
        }
    }    

    // No errori
    return 0;
}
