/**
 * cerco e conto le occorrenze di un vettore nelle colonne della 
 * matrice assumento che la dimensione del vettore sia sempre minore o uguaòle
 * al numero di colonne della matrice
*/
#include <stdlib.h>
#include <stdio.h>

int trovaOccorrenze(int matrix[][100], int v[], int dim){
    int counter = 0;
    int index = 0;
    for(int i = 0; i < dim; i++){
        int trovato = 1;
        for(int j = 0; j < dim; j++){
            index = 0;
            if(matrix[j][i] != v[index]){
                trovato = 0;
                break;
            }
            index++;
        }
        if(trovato == 1){
            counter++;
        }
    }

    return counter;
}

int main(int argc, char const *argv[])
{
    int dim, *v;

    printf("INSERIRE DIMENSIONE DEL VETTORE: ");
    scanf("%d", &dim);
    
    v = (int *) malloc(sizeof(int) * dim);

    for(int i = 0; i < dim; i++){
        printf("INSERIRE ELEMENTO DEL VETTORE: ");
        scanf("%d", &v[i]);
    }

    int matrix[dim][dim];

    // Acquisisco la matrice:
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("INSERIRE ELEMENTO (%d,%d): ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    
    // Stampo la matrice:
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }

    printf("HO TROVATO %d OCCORRENZE \n\n", trovaOccorrenze(matrix, v, dim));
    /* code */
    return 0;
}
