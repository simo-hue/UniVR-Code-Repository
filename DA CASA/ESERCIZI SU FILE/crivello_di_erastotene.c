#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define dim 10

int main(int argc, char const *argv[])
{
    FILE *fp;

    fp = fopen("FILE DI TESTO/numeri_primi_da_crivello.txt", "w");

    int elem = 1;

    int matrix[dim][dim];

        for(int i = 0; i < dim; i++){
            for(int j = 0; j < dim; j++){
                matrix[i][j] = elem;
                elem++;
            }
        }

    if(fp){
        // Scrivo su file la TABELLA originale:
        for(int i = 1; i <= dim; i++){
            for(int j = 1; j <= dim; j++){
                fprintf(fp, "%4d", matrix[i - 1][j - 1]);
            }
            fprintf(fp, "\n");
        }

        // Ora applico l'algoritmo:
        int riga = 0, colonna = 1;
        matrix[0][0] = -1;

        while (riga < dim && colonna < dim)
        {
            int tmp = matrix[riga][colonna];
            
            for(int i = 0; i < dim; i++){
                for(int j = 0; j < dim; j++){
                    if(tmp != matrix[i][j] && matrix[i][j] != -1){
                        if(matrix[i][j] % tmp == 0){
                            matrix[i][j] = -1;
                        }
                    }        
                }
            }
            riga++;
            colonna++;
        }
            
        fprintf(fp, "\n\n\n");
        
        for(int i = 1; i <= dim; i++){
            for(int j = 1; j <= dim; j++){
                fprintf(fp, "%4d", matrix[i - 1][j - 1]);
            }
            fprintf(fp, "\n");
        }

    }else{

    }
    
    /* code */
    return 0;
}
