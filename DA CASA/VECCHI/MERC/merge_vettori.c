#include <stdio.h>
#define dim 4
#define dim2 8
int main(int argc, char const *argv[])
{
    
    int v[dim] = {1, 4, 5, 7};
    int v2[dim2] = {1, 4, 5, 7, 9, 8, 7, 6};
    int v3[dim+dim2];

    for(int i = 0; i < dim+dim2; i++){
        if(i < dim){
            v3[i] = v[i];
        }else{
            v3[i] = v2[i-dim];
        }
    }

    for(int i = 0; i < dim+dim2; i++){
        printf("%d", v3[i]);
    }

    
    
    printf("\n");
    
    return 0;
}
