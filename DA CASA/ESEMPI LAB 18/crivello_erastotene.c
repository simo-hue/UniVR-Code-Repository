#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    int matrix[10][10], counter = 1;
    
    // genero matrice con i valori giusti:
    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 10; j++){
            matrix[i][j] = counter;
            counter++;
        }
    }

    // marco il numero 1 che non può essere un numero primo:
    matrix[0][0] = -1;

    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 10; j++){
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
    
    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 10; j++){
            for(int h = i + 1; h < 10; h++){
                for(int z = j; z < 10; z++){
                    if(matrix[h][z] % matrix[i][j] == 0){
                        matrix[h][z] = -1;
                        h = 11;
                        z = 11;
                    }
                }
            }
        }
    }
    
    printf("\n");
    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 10; j++){
            if(matrix[i][j] > 0){
                printf("%4d", matrix[i][j]);
            }
        }
        printf("\n");
    }
    printf("\n");

    return 0;
}