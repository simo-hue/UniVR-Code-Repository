#include <stdio.h>
#define dim 10

int contaZeri(int v[dim]);
void sposta(int v[dim]);
int contaZeriInFondo(int v[dim], int n);

int main(int argc, char const *argv[])
{
    int nZeri;
    int v[dim] = {0, 5, 4 ,2, 0, 0, 4 ,0 ,1, 9};
    
    nZeri = contaZeri(v);
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%2d", v[i]);
    }
    printf("\n");
    printf("\nCi sono %3d Zeri nell'array\n", nZeri);
    do{
        sposta(v);
    } while (contaZeriInFondo(v, nZeri) != nZeri);
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%2d", v[i]);
    }
    printf("\n");
    return 0;
}
// CONTA GLI ZERI PRESENTI NEL VETTORE
int contaZeri(int v[dim]){
    int counter = 0;
    for(int i = 0; i < dim; i++){
        if(v[i] == 0){
            counter++;
        }
    }
    return counter;
}
// SPOSTA GLI ZERI
void sposta(int v[dim]){
    for(int i = 0; i < dim-1; i++){
        if(v[i] == 0 && v[i+1] != 0){
            v[i] = v[i+1];
            v[i+1] = 0;
        }
    }
}
// CONTROLLA SE CI SONO TUTTI GLI ZERI IN FONDO
int contaZeriInFondo(int v[dim], int n){
    int counter = 0;
    for(int i = dim-1; i >= dim-n; i--){
        if(v[i] == 0){
            counter++;
        }
    }
    return counter;
}
