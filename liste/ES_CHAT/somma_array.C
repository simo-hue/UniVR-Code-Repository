#include <stdio.h>
#include <stdlib.h>

// 3, 2, 1 ,4, 5, 6, 7

int massimo(int *v, int dim){
    if(dim >= 0){
        //return v[dim - 1] + massimo(v, dim - 1);
        return *(v + dim - 1) + massimo(v, dim - 1);
    }else{
        return 0;
    }
}

int main(int argc, char const *argv[])
{
    int n[] = {3, 2, 1 ,64, 5, 1, 0};

    for(int i = 0; i < 7; i++){
        printf("%d ", n[i]);
    }

    printf("\n");
    
    printf("%d\n", massimo(n, 7));
    return 0;
}
