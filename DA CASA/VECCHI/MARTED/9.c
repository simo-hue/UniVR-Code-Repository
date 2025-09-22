#include <stdio.h>
#define len 10
int main(int argc, char const *argv[])
{
    int matrix[len][len];
    // ACQUISISCO MATRICOLA
    int nMatricola;
    printf("Inserire la cifra finale della propria matricola: ");
    scanf("%d", &nMatricola);
    // POPOLO LA MATRICE
    for(int i = 0; i < len; i++){
        for(int j = 0; j < len; j++){
            matrix[i][j] = (i*j) + nMatricola;
        }
    }
    // STAMPO LA MATRICE
    for(int i = 0; i < len; i++){
        for(int j = 0; j < len; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }
    // ACQUISISCO IL NUMERO
    int n;
    do
    {
        printf("Inserire un numero: ");
        scanf("%d", &n);
    } while (n < 0 || n > len-1);
    // CALCOLO IL MASSIMO PER OGNI COLONNA MINORE DEL NUMERO INSERITO
    int max;
    int v[n];
    printf("\n");
    for(int i = 0; i < len; i++){
        max = matrix[0][i];  
        for(int j = 0; j < len; j++){
            if(matrix[j][i] > max){
                max = matrix[j][i];
            }
        }
        v[i] = max;
        printf("\nMassimo colonna %d: %d", i, max);
    }
    // CALCOLO IL MINIMO
    int min = v[0];
    for(int i = 0; i < n; i++){
        if(v[i] < min){
            min = v[i];
        }
    }
    printf("\n\nMinimo tra i massimi: %d", min);
    /* code */
    return 0;
}
