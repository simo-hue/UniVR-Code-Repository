#include <stdio.h>
#define dim 3

int main(int argc, char const *argv[])
{
    int matrix[dim][dim];
    int val, counter = 0;
    // ACQUISISCO 
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            do
            {
                printf("Inserire elemento: ");
                scanf("%d", &matrix[i][j]);
            } while (matrix[i][j] > 99 || matrix[i][j] < 0);
            
        }
    }
    // STAMPO 
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }
    // ACQUISISCO VAL
    printf("Inserire il valore da cercare: ");
    scanf("%d", &val);
    // CERCO E CONTO OCCORRENZE E RIMPIAZZO CON LO 0
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            if(matrix[i][j] == val){
                counter++;
                matrix[i][j] = 0;
            }
        }
    }
    printf("\n\n");
    // STAMPO 
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }    
    
    printf("\nCi sono ben %2d occorrenze di %2d", counter, val);
    
    /* code */
    return 0;
}
