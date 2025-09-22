#include <stdio.h>
#define dim 4

int main(int argc, char const *argv[])
{
    float v[dim];
    float v1[dim];
    float media;
    float somma = 0;
    printf("\nPRIMO VETTORE: ");
    for(int i = 0; i < dim; i++){
        scanf("%f", &v[i]);
    }
    printf("\nSECONDO VETTORE: ");
    for(int i = 0; i < dim; i++){
        scanf("%f", &v1[i]);
    }
    for(int i = 0; i < dim; i++){
        somma = somma + (v1[i]+v[i]);
    }
    media = (float) somma / dim*2;
    printf("%.2f", somma);
    printf("%.2f", media);
    /* code */
    return 0;
}
