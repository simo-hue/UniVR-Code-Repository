#include <stdio.h>
#include <time.h>
#include <stdlib.h>

#define dim 3

int main(int argc, char const *argv[])
{
    int matrix[dim][dim];
    int sumR = 0, sumC = 0;
    srand(1);    
    // POPOLO CASUALMENTE
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            matrix[i][j] = (rand() % 11);
        }
    }
    // FACCIO LA STAMPA DELLA MATRICE
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }
    // CALCOLO LA SOMMA RIGHE
    printf("\n");
    for(int i = 0; i < dim; i++){
        sumR = 0;
        for(int j = 0; j < dim; j++){
            sumR += matrix[i][j];
        }
        printf("\n somma riga %d vale %d  \n", i, sumR);
    }
    printf("\n");
    // CALCOLO LA SOMMA COLONNE
    printf("\n");
    for(int i = 0; i < dim; i++){
        sumC = 0;
        for(int j = 0; j < dim; j++){
            sumC += matrix[j][i];
        }
        printf("\n somma riga %d vale %d  \n", i, sumC);
    }
    printf("\n");


    
    return 0;
}
