#include <stdio.h>
#include <stdlib.h>
#define dim1 3
#define dim2 4
#define dim3 dim1 + dim2

int main(int argc, char const *argv[])
{
    int v1[dim1] = {1, 3, 5};
    int v2[dim2] = {10, 2, 4, 9};
    int v3[dim3];
    int i = 0, i1 = 0, i2 = 0;

    printf("\n");
    for(int i = 0; i < dim1; i++){
        printf("%d ", v1[i]);
    }
    printf("\n");

    printf("\n");
    for(int i = 0; i < dim2; i++){
        printf("%d ", v2[i]);
    }
    printf("\n");

    while (i1 < dim1 && i2 < dim2)
    {
        if(v1[i1] < v2[i2]){
            v3[i] = v1[i1];
            i1++;
            i++;
        }else{
            v3[i] = v2[i2];
            i2++;
            i++;
        }
    }

    while(i2 < dim2){
        v3[i] = v2[i2];
        i2++;
        i++;
    }
    
    while(i1 < dim1){
        v3[i] = v1[i1];
        i1++;
        i++;
    }

    printf("\n");
    for(int i = 0; i < dim3; i++){
        printf("%d ", v3[i]);
    }
    printf("\n");

    return 0;
}
