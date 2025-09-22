#include <stdlib.h>
#include <stdio.h>

/* verifica se a è composto di soli elementi pari */
int verifica(int a[],int dim){
    if(dim == 0){
        return 1;
    }

    if(*(a) % 2 == 0){
        return verifica(a+1, dim - 1);
    }else{
        return 0;
    }
}

int main(int argc, char const *argv[])
{
    int v[] = {12, 2, 3};

    printf("%d", verifica(v, 3));
    return 0;
}
