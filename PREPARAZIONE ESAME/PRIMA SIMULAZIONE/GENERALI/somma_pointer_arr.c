#include <stdio.h>
#include <stdlib.h>

int som(int *v, int dim){
    if(dim < 0){
        return 0;
    }else{
        return (*v) + som(v, dim - 1);
    }
}

int main() {

    int arr[] = {2, 2, 1, 5};

    printf("SOMMA -> %d\n\n", som(arr, sizeof(arr) / sizeof(int)));

    return 0;
}
