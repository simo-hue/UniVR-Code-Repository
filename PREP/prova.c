#include <stdio.h>

void ordina(int *v, int dimensione){
    if(ordinata(v))
}

int main(int argc, char const *argv[])
{
    int v[5] = {3, 2 , 5, 6, 1};

    for(int i = 0; i < 5; i++){
        printf("%d ", v[i]);
    }
    
    printf("\n");

    ordina(v, 5);

    printf("\n");

    for(int i = 0; i < 5; i++){
        printf("%d ", v[i]);
    }

    return 0;
}
