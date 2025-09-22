#include <stdio.h>
#include <stdlib.h>
#define dim 10

void transform_array(int *array_ptr){
    for(int i = dim - 1; i >= 2; i--){ // SE PARI:
        if(i % 2 == 0){
            int sum = 0;
            for(int j = 0; j <= i; j += 2){
                sum += *(array_ptr + j);
            }
            *(array_ptr + i) = sum;
        }else{ // SE DISPARI:
            int sum = 0;
            for(int j = 1; j <= i; j += 2){
                sum += *(array_ptr + j);
            }
            *(array_ptr + i) = sum;
        }
    }
}

int main(int argc, char const *argv[])
{
    int v1[dim] = {5, 2, 10, 6, 8, 9, 7, 5, 6, 7};

    for(int i = 0; i < dim; i++){
        printf("%4d ", v1[i]);
    }

    transform_array(v1);
    
    printf("\n");

    for(int i = 0; i < dim; i++){
        printf("%4d ", v1[i]);
    }

    return 0;
}
