#include <stdio.h>
#define len 9
int main(int argc, char const *argv[])
{
    int matrix[len][len];
    int occorrenze[10] = {0};
    // ACQUISISCO MATRICE
    for(int i = 0; i < len; i++){
        for(int j = 0; j < len; j++){
            do
            {
                printf("Inserire elemento (%2d,%2d): ", i, j);
                scanf("%d", &matrix[i][j]);
            } while (matrix[i][j] < 0 || matrix[i][j] > 10);
        }
    }
    printf("\n");
    // STAMPO LA MATRICE
    for(int i = 0; i < len; i++){
        for(int j = 0; j < len; j++){
            printf("%3d", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    // ACQUISISCO RIGA E COLONNA
    int r;
    do
    {
        printf("\nInserisci riga: ");
        scanf("%d", &r);
    }while (!(r == 0 || r == 3 || r == 6));

    int c;
    do
    {
        printf("\nInserisci colonna: ");
        scanf("%d", &c);
    }while (!(c == 0 || c == 3 || c == 6));
    // CERCO OCCORRENZE NELLA SOTTO-MATRICE ESPRESSA
    for(int i = r; i < 3; i++){
        for(int j = c; j < 3; j++){
            occorrenze[matrix[i][j]]++;
        }
    }
    // CONTROLLO CHE L'ARRAY SIA TUTTO AD 1
    int s = 1;
    for(int i = 1; i < 10; i++){
        if(occorrenze[i] != 1){
            s = 0;
            i = 10;
        }
    }
    printf("\n");
    if(s == 1){
        printf("PROPRIETA' SODDISFATTA");
    }
    else
    {
        printf("PROPRIETA' NON SODDISFATTA");
    }
    /* code */
    return 0;
}
