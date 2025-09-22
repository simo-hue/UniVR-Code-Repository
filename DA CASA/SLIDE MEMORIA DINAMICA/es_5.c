#include <stdlib.h>
#include <stdio.h>

void stampaCerchi(int idm){
    for(int i = 0; i < idm; i++){
        printf("o ");
    }
}

void abaco(int len){
    if(len % 10 != 0){
        stampaCerchi(len % 10);
        printf("\t\t%d\n", len % 10);
        len /= 10;
        abaco(len);
    }else{
        printf("\n\n");
    }
}

int main(int argc, char const *argv[])
{
    int dim;

    printf("inserire cifra massima dell'abaco: ");
    scanf("%d", &dim);

    abaco(dim);
    
    /* code */
    return 0;
}
