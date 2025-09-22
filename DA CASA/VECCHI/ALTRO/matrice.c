#include <stdio.h>
#define dim 2

int main(int argc, char const *argv[])
{
    int matrix[dim][dim];
    // STAMPO:
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%2d", matrix[i][j]);
        }
        printf("\n");
    }
    // ACQUISISCO IL PUNTO DI CENTRO DELLA SOTTO-MATRICE
    int centroX, centroY;
    printf("Inserire la riga: ");
    scanf("%d", &centroX);
    printf("Inserire la colonna: ");
    scanf("%d", &centroY);
    // GIRO IN TORNO AL CENTRO E STAMPO IL TUTTO
    for(int h = -1; h < centroX; h++){
        for(int k = -1; k < centroY; k++){
            
        }
    }
    /* code */
    return 0;
}
