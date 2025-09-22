#include <stdio.h>
#include <stdlib.h>
#define n 4

int matrix[n][n];

void popola(){
    srand(0);

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            matrix[i][j] = rand() % 11;
        }
    }
}

void stampa(){
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("%4d", matrix[i][j]);
        }
        printf("\n");
    }
}

void maxRiga(int *p_riga){
    int sumRiga = 0, max = 0, modifica = 0;
    for(int i = 0; i < n; i++){
        sumRiga = 0;
        
        for(int j = 0; j < n; j++){
            printf("\n %d %d \n", sumRiga, matrix[i][j]);
            sumRiga += matrix[i][j];
                
        }  
        
        if(sumRiga > max){
            max = sumRiga;
            modifica = 1;
        }
        if(modifica){
            (*p_riga) = i;
        }
    }
}

void maxColonna(int *p_colonna){
    int sumCol = 0;
    for(int i = 0; i < n; i++){
        sumCol = 0;
        
        for(int j = 0; j < n; j++){
            sumCol += matrix[j][i];
        }

        if(sumCol > *p_colonna){
            *p_colonna = i;
        } 
    }
}

int main(int argc, char const *argv[])
{
    int riga = 0, colonna = 0;
    popola();
    stampa();
    maxRiga(&riga);
    maxColonna(&colonna);
    printf("\n\n RIGA-> %d\tCOLONNA-> %d\n\n", riga, colonna);
    
    /* code */
    return 0;
}
