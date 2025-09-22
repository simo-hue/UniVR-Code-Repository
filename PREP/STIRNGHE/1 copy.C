#include <stdio.h>
#include <stdlib.h>

int check(int *v, int dimensione){
    if(dimensione == 1){
        if(*(v + dimensione - 1) > *(v + dimensione)){
            return 1;
        }else{
            return 0;
        }
    }else{
        if(*(v + dimensione - 1) > *(v + dimensione)){
            return 1;
        }else{
            return check(v, dimensione - 1);
        }
    }
}

void ordina(int *v, int dimensione){
}

int main(int argc, char const *argv[])
{
    int v[5] = {5, 3, 1, 8, 2};

    printf("\n");
    for(int i = 0; i < (sizeof(v) / sizeof(int)); i++){
        printf("%d ", v[i]);
    }
    printf("\n");

    ordina(v, sizeof(v) / sizeof(int));

    printf("\n");
    for(int i = 0; i < (sizeof(v) / sizeof(int)); i++){
        printf("%d ", v[i]);
    }
    printf("\n");
    

    return 0;
}
