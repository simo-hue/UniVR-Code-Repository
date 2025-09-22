#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    FILE *fp;
    int matrix[2][2];

    fp = fopen("/Users/simo/Desktop/CODING/C /UNI/PREPARAZIONE ESAME/ESEMPI GENERALI/CARTELLA FILE/dati.txt", "r");

    if(fp){
        for(int i = 0; i < 2; i++){
            for(int j = 0; j < 2; j++){
                fscanf(fp, "%d", &matrix[i][j]);
            }
        }  


        for(int i = 0; i < 2; i++){
            for(int j = 0; j < 2; j++){
                printf("%3d", matrix[i][j]);     
            }
            printf("\n");
        }   
    }    
    
    
    /* code */
    return 0;
}
