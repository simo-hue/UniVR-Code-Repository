#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    FILE *fid;
    int dim;

    fid = fopen("inputs.txt", "r")    ;

    if(fid){
        printf("INSERIRE DIMENSIONE DELLA MATRICE: ");
        scanf("%d", &dim);

        int matrix[dim][dim];

        for(int i  = 0; i < dim; i++){
            for(int j = 0; j < dim; j++){
                fscanf(fid, "%d", &matrix[i][j]);
            }
        }

        printf("\n");

        for(int i  = 0; i < dim; i++){
            for(int j = 0; j < dim; j++){
                printf("%d ", matrix[i][j]);
            }
            printf("\n");   
        }
        fclose(fid);
    }
    
    return 0;
}
