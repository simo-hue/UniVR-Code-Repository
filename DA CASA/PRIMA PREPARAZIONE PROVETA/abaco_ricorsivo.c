#include <stdlib.h>
#include <stdio.h>

void abaco(int dim, int originale){
    if(dim == 0){
        printf("\t%d\n", originale);
    }else{
        printf("o ");
        dim -= 1;
        abaco(dim, originale);
    }
}

int main(int argc, char const *argv[])
{
    int n;

    do{
        printf("INSERIRE UN NUMERO:");
        scanf("%d", &n);
        abaco(n, n);
    }while(n != 0);
    
    /* code */
    return 0;
}
