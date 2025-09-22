#include <stdio.h>
#define dim 5

int main(int argc, char const *argv[])
{
    int a[dim], b[dim] = {0}, index = 0;
    
    for(int i = 0; i < dim; i++){
        printf("Inserire elemento %d:  ", i);
        scanf("%d", &a[i]);
    }

    for(int i = 0; i < dim; i++){
        for(int j = 0; j <= i; j++){
            b[i] += a[j];
        }
    }
    
    for(int i = 0; i < dim; i++){
        printf("%d ", a[i]);
    }

    printf("\n");

    for(int i = 0; i < dim; i++){
        printf("%d ", b[i]);
    }

    return 0;
}
