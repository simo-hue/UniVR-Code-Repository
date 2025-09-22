#include <stdio.h>
#define dim 10

int isMultiplo(int n, int m){
    if(m % n == 0)
        return 1;
    else 
        return 0;
}

int main(int argc, char const *argv[])
{
    int matrix[dim][dim], elem = 1, indiceRiga = 0, indiceColonna = 0, scorrimenti = 0;
    
    // Genero la Tabella:
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            matrix[i][j] = elem;
            elem++;
        }
    }

    // Stampo la Tabella:
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            if(matrix[i][j] != -1){
                printf("%4d", matrix[i][j]);
            }else{
                printf("    ");
            }
        }
        printf("\n");
    }

    // Escludo il numero 1 che non può essere primo ( con flag -1 ):
    matrix[0][0] = -1;

    // Applico l'algoritmo:
    while (scorrimenti < dim * dim)
    {
        for(int i = indiceRiga; i < dim; i++){
            for(int j = indiceColonna; j < dim; j++){
                scorrimenti++;
                if(matrix[i][j] != -1 && matrix[i][j] != matrix[indiceRiga][indiceColonna]){
                    if(isMultiplo(matrix[indiceRiga][indiceColonna], matrix[i][j]) == 1){
                        matrix[i][j] = -1;
                    }
                }
            }
        }
        indiceRiga++;
        indiceColonna++;
    }
    

    printf("\n");

    // Stampo la Tabella:
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            if(matrix[i][j] != -1){
                printf("%3d", matrix[i][j]);
            }else{
                printf("    ");
            }
        }
        printf("\n");
    }

    /* FINE */
    return 0;
}
