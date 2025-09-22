#include <stdio.h>
#define dim 30
/**
 * Dato un array di 30 interi scrivere la molteplicità di ogni intero
*/

typedef struct nodo
{
    int valore;
    int molteplicità;
    struct nodo *successivo;
}nodo;


int main(int argc, char const *argv[])
{
    int v[dim];

    int j, i;
    
    for(i = 0; i < dim; i++){
        scanf("%d", &v[i]);
    }

    // ulimo elemento
    i = dim - 1;

    while (i >= 0) // quando arriva al primo elemento
    {
        for(j = 0; i - j > 0 && v[i] == v[i - j]; j++){
            
        }

        printf("%d %d", v[i], v[j]);
        i = i - j;
    }
    
    /* code */
    return 0;
}
