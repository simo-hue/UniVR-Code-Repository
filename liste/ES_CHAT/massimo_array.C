#include <stdio.h>
#include <stdlib.h>

// 3, 2, 1 ,4, 5, 6, 7

int massimo(int *v, int dim){
    int max = v[dim - 1];
    if(dim == 0){
        return max;
    }else{
        if(max > massimo(v, dim - 1)){
            return max;
        }else{
            return massimo(v, dim - 1);
        }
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
