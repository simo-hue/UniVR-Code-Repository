#include <stdio.h>
#include <stdlib.h>

// 3, 2, 1 ,4, 5, 6, 7

int media(int *v, int dim){
    if(dim - 1 > 0){
        return *(v) + media(v + 1, dim - 1);
    }else{
        return *v;
    }
}

int main(int argc, char const *argv[])
{
    int n[] = {4, 2, 4 ,2, 5, 1, 3};

    for(int i = 0; i < 7; i++){
        printf("%d ", n[i]);
    }

    printf("\n");
    
    printf("%.2f\n", (float) media(n, 7) / 7);

    return 0;
}
