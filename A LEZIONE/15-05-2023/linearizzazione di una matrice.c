#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[]) {
    int **matrice; // Puntatore ad un vettore che è int * ad un altro vettore
    int n_r, n_c; // numero di righe e di colonne della matrice

    printf("INSERIRE NUMERO DI RIGHE DELLA MATRICE: ");
    scanf("%d", &n_r);
    printf("INSERIRE NUMERO DI COLONNE DELLA MATRICE: ");
    scanf("%d", &n_c);

    matrice = (int **) malloc(n_r * sizeof(int *)); // alloco la memoria dinamicamente

    if(matrice){
        // Alloco tutti gli altri elementi tramite for
        for(int i = 0; i < n_r; i++) {
            matrice[i] = (int *) malloc(n_c * sizeof(int));
        }

        // Ora posso accederci come se fosse una matrice statica ( con metodo che ho sempre usato )
        for(int i = 0; i < n_r; i++) {
            for(int j = 0; j < n_c; j++) {
                printf("INSERIRE ELEMENTO(%d,%d): ", i, j);
                scanf("%d", &matrice[i][j]);
            }
        }

        printf("\n");
        for(int i = 0; i < n_r; i++) {
            for(int j = 0; j < n_c; j++) {
                printf("%d ", matrice[i][j]);
            }
            printf("\n");
        }
        printf("\n");

        // Deallocazione della memoria
        for(int i = 0; i < n_r; i++) {
            free(matrice[i]);
        }
        free(matrice);
    } else {
        printf("Errore di allocazione della memoria\n\n\n");
    }

    return 0;
}
