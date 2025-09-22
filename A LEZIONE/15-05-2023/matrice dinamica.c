#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    int *matrice; // puntatore alla matrice ( allocata dinamicamente )
    int n_r, n_c; // numero di righe e di colonne della matrice

    printf("INSERIRE NUMERO DI RIGHE DELLA MATRICE: ");
    scanf("%d", &n_r);
    printf("INSERIRE NUMERO DI COLONNE DELLA MATRICE: ");
    scanf("%d", &n_c);

    matrice = (int *) malloc(n_r * sizeof(int) * n_c); // alloco la memoria dinamicamente

    if(matrice){
        for(int i = 0; i < n_r; i++){
            for(int j = 0; j < n_c; j++){
                printf("INSERIRE ELEMENTO (%d,%d): ", i, j);
                scanf("%d", &matrice[i * n_c + j]); // o in alternativa scanf("%d", p + [i * n_c * n_r]); passando puntatore direttamente
            }
        }
        printf("\n");
        for(int i = 0; i < n_r; i++){
            for(int j = 0; j < n_c; j++){
                printf("%d ", matrice[i * n_c + j]);
            }
            printf("\n");
        }
        printf("\n");
        free(matrice);
    }else{
        printf("eorre di allocazione della memoria\n\n\n");
    }

    /* code */
    return 0;
}
