#include <stdio.h>
#define righe 4
#define colonne 8
int main(int argc, char const *argv[])
{
    int matrix[4][8] = {{5,9,2,4,1,7,2,4},{3,5,6,2,5,6,1,2},{1,3,4,7,8,8,3,0},{1,3,5,6,7,8,2,1}};
    
    printf("\n");
    for(int i = 0; i < righe; i++){
        for(int j = 0; j < colonne; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }

    int domina;

    for(int i = 0; i < righe-1; i++){
        for(int j = 0; j < colonne-1; j++){
            domina = 1;
            for(int h = i+1; h < righe; h++){
                for(int s = j+1; s < colonne; s++){
                    if(matrix[h][s] >= matrix[i][j]){
                        domina = 0;
                    }
                }
            }
            if(domina == 1){
                printf("\n%d", matrix[i][j]);
            }
        }
    }
    
    return 0;
}
