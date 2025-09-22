#include <stdio.h>
#include <stdlib.h>

int ordina(int *v, int dim, int pos){
    if(pos == dim - 1)
        return 0;
    else{   
        if(v[pos] > v[pos + 1]){
            int tmp = v[pos + 1];
            v[pos + 1] = v[0];
            v[0] = tmp;
            return 1 + ordina(v, dim, pos + 1);
        }else{
            return 0 + ordina(v, dim, pos + 1);
        }
    }
}
/**
 * 3, 2, 1 ,4, 5, 6, 7
 * 2, 3, 1 ,4, 5, 6, 7
 * 1, 2, 3 ,4, 5, 6, 7
*/
int main(int argc, char const *argv[])
{
    int n[] = {3, 2, 1 ,4, 5, 6, 7};

    for(int i = 0; i < 7; i++){
        printf("%d", n[i]);
    }

    printf("\n");
    
    printf("%d SWAP \n", ordina(n, 7, 0));

    for(int i = 0; i < 7; i++){
        printf("%d", n[i]);
    }

    return 0;
}
