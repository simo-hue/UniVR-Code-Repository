#include <stdio.h>
#define dim 10

int main(int argc, char const *argv[])
{
    int v[dim];

    for(int i = 0; i < dim; i++){
        scanf("%d", &v[i]);
    }

    printf("\nORIGINALE:\n");
    for(int i = 0; i < dim; i++){
        printf("%2d", v[i]);
    }

    for(int i = 0; i < dim - 1; i++){
        for(int j = i + 1; j < dim; j++){
            if(v[j] < v[i]){
                int tmp = v[j];
                v[j] = v[i];
                v[i] = tmp;
            }
        }
    }
    printf("\nORDINATO:\n");
    for(int i = 0; i < dim; i++){
        printf("%2d", v[i]);
    }
    printf("\n");
    printf("\n");
    /* code */
    return 0;
}
