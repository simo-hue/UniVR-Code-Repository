#include <stdio.h>
#include <stdlib.h>


int main() {
    int v[] = {1,2,4,2,8,6,6,8,8,1};
    int vf[sizeof(v) / sizeof(int)] = {0};

    for(int i = 0; i < (sizeof(v) / sizeof(int)); i++){
        if(i % 2 == 0){
            int sum = 0;

            for(int j = 0; j <= i; j++){
                sum += v[j];
            }

            vf[i] = sum;
        }else{
            vf[i] = (v[i] * v[i - 1]);
        }
    }

    for(int i = 0; i < (sizeof(v) / sizeof(int)); i++){
        printf("%d ", v[i]);
    }
    printf("\n");
    for(int i = 0; i < (sizeof(v) / sizeof(int)); i++){
        printf("%d ", vf[i]);
    }
    printf("\n");

    return 0;
}
