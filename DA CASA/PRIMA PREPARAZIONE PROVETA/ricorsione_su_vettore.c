#include <stdlib.h>
#include <stdio.h>

int somma_indice(int v[10], int modo, int dim){
    switch (modo)
    {
    case 1: // Sommo solo quelle dispari:
        if( dim == 1){
            return 0;
        }else{
            if(v[dim - 1] % 2 != 0){
                return v[dim - 1] + somma_indice(v, 1, dim - 1);
            }else{
                return 0 + somma_indice(v, 1, dim - 1);
            }
        }
        break;
    
    case 0: // Sommo solo quelle pari:
        if( dim == 1){
            return 0;
        }else{
            if(v[dim - 1] % 2 == 0){
                return v[dim - 1] + somma_indice(v, 0, dim - 1);
            }else{
                return 0 + somma_indice(v, 0, dim - 1);
            }
        }
        break;
    
    default:
        return -1;
        break;
    }
}

int main(int argc, char const *argv[])
{
    int v[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    printf("SOMMA INDICI PARI -> %d\n", somma_indice(v, 0, 10));
    printf("SOMMA INDICI DISPARI -> %d\n\n", somma_indice(v, 1, 10));
    
    /* code */
    return 0;
}
