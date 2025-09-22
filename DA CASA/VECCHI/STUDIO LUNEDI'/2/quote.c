#include <stdio.h>
#define dim 3
int main(int argc, char const *argv[])
{
    int v[dim];
    for(int i = 0; i < dim; i++){
        scanf("%d", &v[i]);
    }

    for(int i = 0; i < dim; i++){
        printf("Quota %d:  ", i+1);
        for(int j = 0; j < v[i]; j++){
            printf("*");
        }
        printf("\n");
    }
    

    // No errori
    return 0;
}
