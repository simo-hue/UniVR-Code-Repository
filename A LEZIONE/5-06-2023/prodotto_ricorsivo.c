#include <stdio.h>
#include <stdlib.h>

int prodottoConsecutivo(int v[], int dim, int res){
    if(dim == 2 && v[dim - 1] * v[dim - 2] == res){
        return 1; // soddisfa il requisito
    }else if(dim == 2){
            return 0;
    }
    if(v[dim - 1] * v[dim - 2] == res){
        return prodottoConsecutivo(v, dim - 2, res);
    }else{
        return 0;
    }
}

int main(int argc, char const *argv[])
{
    int a1[] = {2, 3, 3, 2, -1, -6}; // Array giusto
    int a2[] = {2, 3, 1, 2, -4, -6}; // Array errato

    int prod;
    printf("INSERISCI UN NUMERO: ");
    scanf("%d", &prod);

    printf("Primo Array -> %d\n", prodottoConsecutivo(a1, sizeof(a1) / sizeof(int), prod));
    printf("Secondo Array -> %d\n", prodottoConsecutivo(a2, sizeof(a2) / sizeof(int), prod));
    /* code */
    return 0;
}
