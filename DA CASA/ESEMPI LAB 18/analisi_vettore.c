#include <stdio.h>
#include <stdlib.h>
#define dim 6

int verifica_decrescente(int v[dim]){
    int trovato = -1;
    for(int i = 0; i < dim - 3; i++){
        if(v[i] > v[i + 1] && v[i + 1] > v[i + 2]){
            trovato = 1;
        }
    }
    return trovato;
}

int verifica_crescente(int v[dim]){
    int trovato = -1;
    for(int i = 0; i < dim - 3; i++){
        if(v[i] < v[i + 1] && v[i + 1] < v[i + 2]){
            trovato = 1;
        }
    }
    return trovato;
}

int massimo_crescente(int v[dim]){
    int trovato = 0, max = 0;
    for(int i = 0; i < dim - 3; i++){
        if(v[i] < v[i + 1]){
            trovato += 1;
            if(trovato > max){
                max = trovato;
            }else{
                trovato = 0;
            }
        }
    }
    return max;
}

int main(int argc, char const *argv[])
{
    int v[dim];
    srand(1);
    
    for(int i = 0; i < dim; i++){
        v[i] = rand() % 11;
    }

    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%3d", v[i]);
    }
    printf("\n");

    printf("3 VALORI CRESCENTI -> %d\n", verifica_crescente(v));
    printf("3 VALORI DECRESCENTI -> %d\n", verifica_decrescente(v));
    printf("VALORI MASSIMO CRESCENTI -> %d\n\n", massimo_crescente(v));

    return 0;
}