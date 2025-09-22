#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int matrix[4][4];

void riempiMatrice(){
    
    srand(time(NULL));
    
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            matrix[i][j] = rand() % 11;
        }
    }
}

void stampaMatrice(){
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }
}

int calcolaSommaRiga(int riga){
    int sum = 0;

    for(int i = 0; i < riga; i++){
        for(int j = 0; j < 4; j++){
            sum += matrix[j][i];
        }
    }

    return sum;
}

int calcolaSommaColonna(int riga){
    int sum = 0;

    for(int i = 0; i < riga; i++){
        for(int j = 0; j < 4; j++){
            sum += matrix[i][j];
        }
    }

    return sum;
}

void calcolaSomma(int indexs[2]){
    int max = 0, riga = 0, colonna = 0;
    
    while(riga < 4){
        int sommaParziale = calcolaSommaRiga(riga);
        for(int colonna = 0; colonna < 4; colonna++){
            sommaParziale += calcolaSommaColonna(colonna);
        }
            if(sommaParziale > max){
                max = sommaParziale;
                indexs[0] = riga;
                indexs[1] = colonna;
            }
            riga++;
    }
}

int main(int argc, char const *argv[])
{
    int indice[2];

    riempiMatrice();
    printf("\n");
    stampaMatrice();
    printf("\n");
    calcolaSomma(indice);
    printf("Somma massima in riga %d e colonna %d", indice[0], indice[1]);
    printf("\n\n");
    /* code */
    return 0;
}