#include <stdio.h>
#define min 0
#define max 9
#define dim 9
int main(int argc, char const *argv[])
{
    int matrix[dim][dim];
    int v[10] = {0};
    // ACQUISISCO
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            do
            {
                printf("Inserire elemento(%2d,%2d): ", i, j);
                scanf("%d", &matrix[i][j]);
            } while (!(matrix[i][j] >= min && matrix[i][j] <= max));
            
        }
    }
    // STAMPO
    printf("\n\n");
    for(int i = 0; i < dim; i++){
        for(int j = 0; j < dim; j++){
            printf("%2d", matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n\n");
    // ACQUISISCO INDICE
    int c, r;
    do
    {
        printf("\nInserire indice riga: ");
        scanf("%d", &r);
        printf("\nInserire indice colonna: ");
        scanf("%d", &c);
    } while (!((r == 0 || r == 3 || r == 6) && (c == 0 || c == 3 || c == 6)));
    // STAMPO SOTTO MATRICE 3x3
    printf("\nSOTTOMATRICE:\n");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%2d", matrix[i+c][j+r]);
        }
        printf("\n");
    }
    printf("\n\n");
    // CONTROLLO EVENTUALI OCCORRENZE
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            v[matrix[i+c][j+r]]++;
        }
        printf("\n");
    }
    for(int i = 0; i < 10; i++){
        if(v[i] > 1){
            printf("\nNOOOOO\n");
            i = 10;
        }
    }
    return 0;
}
