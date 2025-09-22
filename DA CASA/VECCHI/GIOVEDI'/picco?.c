#include <stdio.h>
#define r 10
#define c 7
// PROTOTIPI
int maxColonna(int matrix[r][c], int ri);
int maxRiga(int matrix[r][c], int co);

int main(int argc, char const *argv[])
{
    //int v[r]; 
    int matrix[r][c];
    // ACQUISISCO LA MATRICE    
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            printf("(%2d,%2d):  ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    // STAMPO MATRICE INSERITA
    printf("\n");
    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    // TROVO I PICCHI
    for(int i = 0; i < r; i++){
        int maxr = maxRiga(matrix, i);
        for(int j = 0; j < c; j++){
            int maxc = maxColonna(matrix, j);
            if(maxc == matrix[i][j] && maxr == matrix[i][j]){
                printf("\n%3d un picco!\n", matrix[i][j]);
            }
        }
    }

    return 0;
}
// TROVA IL MASSIMO DELLA COLONNA
int maxColonna(int matrix[r][c], int co){
    int max = matrix[0][co];
        for(int j = 0; j < r; j++){
            if(matrix[j][co] > max){
                max = matrix[j][co];
            }
        }

    return max;
}
// TROVA IL MASSIMO DELLA RIGA
int maxRiga(int matrix[r][c], int ri){
    int max = matrix[ri][0];
        for(int j = 0; j < c; j++){
            if(matrix[ri][j] > max){
                max = matrix[ri][j];
            }
        }

    return max;
}