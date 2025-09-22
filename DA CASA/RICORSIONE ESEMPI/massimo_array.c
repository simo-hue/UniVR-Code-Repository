#include <stdio.h>

int ricerca(int *v, int dim, int max){
    if(dim < 0){
        return max;
    }else{
        if(v[dim - 1] > max){
            max = v[dim - 1];
            dim--;
            return ricerca(v, dim, max);
        }else{
            dim--;
            return ricerca(v, dim, max);
        }
    }
}

int main(int argc, char const *argv[])
{
    int v[] = {4, 2, 6, 7, 7, 9, 1, 23, 43};

    printf("%d\n\n", ricerca(v, 9, v[0]));
    
    /* code */
    return 0;
}
