#include <stdio.h>
#define dim 10

int main(int argc, char const *argv[])
{
    float sum = 0, average;
    float v1[dim];
    float v2[dim];
    // Acquisisco v1
    for(int i = 0; i < dim; i++){
        do
        {
            printf("Inserire un numero: ");
            scanf("%f", &v1[i]);
        } while (v1[i] < 0);
        
    }
    // Acquisisco v2
    for(int i = 0; i < dim; i++){
        do
        {
            printf("Inserire un numero: ");
            scanf("%f", &v2[i]);
        } while (v2[i] < 0);
        
    }
    // Calcolo la media
    for(int i = 0; i < dim; i++){
        sum += v1[i];
        sum += v2[i];
    }
    // Definisco la media
    average =  sum;
    average /= dim+dim;
    printf("\n%.2f", average);
    //Elementi maggiori della media
    printf("\nelementi maggiori della media: ");
    for(int i = 0; i < dim; i++){
        if(v1[i] > average){
            printf("\n%3.2f", v1[i]);
        } else if(v2[i] > average){
            printf("\n%3.2f", v2[i]);
        }
    }
    // No errori
    return 0;
}
