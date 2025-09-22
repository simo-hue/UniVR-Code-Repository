#include <stdio.h>
#define dim 100

int main(int argc, char const *argv[])
{
    int v[dim], index = 1;

    // lo popolo:
    for(int i = 0; i < dim; i++){
        v[i] = i + 1;
    }
    
    v[0] = -1;

    while(index <= dim - 1){
        for(int i = index + 1; i < dim; i++){
            if(v[i] != -1){
                if(v[i] % v[index] == 0){
                    v[i] = -1;
                }else{
                    v[i] = v[i];
                }
            }
        }
        index++;
    }

    // lo stampo:
    for(int i = 0; i < dim; i++){
        if(v[i] != -1){
            printf("%d ", v[i]);
        }
    }
    
    
    /* code */
    return 0;
}
