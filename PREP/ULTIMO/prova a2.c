#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    int v[] = {1, 4, 5, 8, 9, 8, 4, 5, 6};

    for(int i = 0 ; i < 9; i++){
        printf("%d ", v[i]);
    }

    for(int i = 0 ; i < 9; i++){
        for(int j = 0 ; j < 9; j++){
            if(v[j] > v[i]){
                int tmp = v[i];
                v[i] = v[j];
                v[j] = tmp;
            }
        }
    }

    printf("\n");

    for(int i = 0 ; i < 9; i++){
        printf("%d ", v[i]);
    }

    for(int i = 0 ; i < 9; i++){
        for(int j = 0 ; j < 9; j++){
            if(v[j] < v[i]){
                int tmp = v[i];
                v[i] = v[j];
                v[j] = tmp;
            }
        }
    }

    printf("\n");

    for(int i = 0 ; i < 9; i++){
        printf("%d ", v[i]);
    }
    printf("\n");
    
        /* code */
    return 0;
}
