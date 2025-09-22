#include <stdio.h>
#define dim 10

int main(int argc, char const *argv[])
{
    int n;
    int v[dim] = {0, 1, 2, 3, 4, 5 ,6, 7 ,8, 9};
    int vTMP[dim] = {0};
    printf("Inserisci lo SHIFT da effettuare: ");
    scanf("%d", &n);
    // SALVO LE CIFRE CHE PERDERO'
    for(int i = 0; i < n; i++){
        vTMP[i] = v[dim - n + i]; 
        v[dim - n + i] = 0;
    }
    // STAMPO IL VETORE ORIGINALE
    for(int i = 0; i < dim; i++){
        printf("%3d", v[i]);
    }
    // SHIFTO
    for(int i = dim-n-1; i >= 0 ; i--){
        v[i+n] = v[i];
        v[i] = 0;
    }
    // RIMETTO NEL VETTORE ORIGINALE LE CIFRE PERSE
    for(int i = 0; i < n; i++){
        v[i] = vTMP[i];
    }
    printf("\n");
    // STAMPO IL VETORE FINALE
    for(int i = 0; i < dim; i++){
        printf("%3d", v[i]);
    }
    printf("\n");
    return 0;
}

// 1, 2, 3, 4, 5, 6, 7, 8, 9, 10
// 8, 9, 10, 1, 2, 3, 4, 5, 6, 7