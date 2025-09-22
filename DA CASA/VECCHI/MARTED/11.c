#include <stdio.h>
#define dim 3
int main() {
    
    int matrix[dim][dim];
    // ACQUISISCO LA MATRICE
    for(int i = 0; i  < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("(%d,%d): ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    // CERCO DOMINANTE
    int riga = 0, colonna = 0;
    int dom = 1;
    while ((riga < dim-1) && (colonna < dim-1))
    {
        for(int i = riga+1; i < dim; i++){
            for(int j = colonna+1; j < dim; j++){
                if(matrix[i][j] > matrix[riga][colonna]){
                    dom = 0;
                    j = colonna+1;
                } 
                if(dom == 0){
                    i = colonna+1;                    
                }       
            }
        }
        if(dom == 1){
            printf("\n %d è dominante", matrix[riga][colonna]);
        }
        riga++;
        colonna++;
    }
    
    return 0;
}
