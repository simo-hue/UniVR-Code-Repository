#include <stdio.h>
#define dim 10
int main(int argc, char const *argv[])
{
    int v[dim] = {1, 2, 4, 3, 2, 6, 6, 7, 8, 1};
    int r[dim] = {0};

    r[0] = v[0];
    r[1] = v[1];
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%2d", v[i]);
    } 
    for(int i = 2; i < dim; i++){
        if(i % 2 == 0){ // SE PARI
            for(int j = 0; j < i; j += 2){
                r[i] += v[j];
            }
        }else{ // SE DISPARI
            for(int j = 1; j < i; j += 2){
                r[i] += v[j];
            }
        }
    }
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%4d", r[i]);
    }    
    return 0;
}
