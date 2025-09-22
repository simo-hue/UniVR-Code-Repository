#include <stdlib.h>
#include <stdio.h>

int trova(int dim, int v[], int elem){
    if(dim == 1){
        return -1;
    }else{
        if(v[dim - 1] == elem){
            return dim - 1;
        }else{
            dim = dim - 1;
            return trova(dim, v, elem);
        }
    }
}

int main(int argc, char const *argv[])
{
    int v[] = {1, 2, 3};

    printf("L'indice è: %d", trova((int) sizeof(v) / (int) sizeof(v[0]), v, 3));
    /* code */
    return 0;
}
