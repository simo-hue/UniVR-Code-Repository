#include <stdio.h>

int trovaMax(int i, int vet[10], int max){
    if(i == 10 - 1){ // caso base
        return max;
    }else{ // caso ricorsivo
        if(vet[i] > max){
            return trovaMax(i + 1, vet, vet[i]);
        } else{
            return trovaMax(i + 1, vet, max);
        }
    }
}

int main(int argc, char const *argv[])
{
    int v[10];

    for(int i = 0; i < 10; i++){
        scanf("%d", &v[i]);
    }
    printf("\nVETTORE:");
    for(int i = 0; i < 10; i++){
        printf(" %d ", v[i]);
    }

    printf("\nVALORE MASSIMO -> %d\n\n", trovaMax(0, v, 0));

    return 0;
}