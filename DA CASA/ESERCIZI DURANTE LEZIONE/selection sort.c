#include <stdio.h>
#define dim 8
int main(int argc, char const *argv[])
{
    int v[dim] = {1, 4, 5, 7, 3, 21, 0, 6};
    
    // Stampo vettore in input
printf("\n ");
for(int i = 0; i < dim; i++){
    printf("%d ", v[i]);
}
printf("\n ");

// Applico l'algoritmo
for(int i = 0; i < dim; i++){
    int minIndex = i;
    for(int j = i + 1; j < dim; j++){
        if(v[j] < v[minIndex]){
            minIndex = j;
        }
    }
    // Cambio ora gli elementi
    int tmp = v[minIndex];
    v[minIndex] = v[i];
    v[i] = tmp;
}


// Stampo vettore ordinato
printf("\n ");
for(int i = 0; i < dim; i++){
    printf("%d ", v[i]);
}
printf("\n ");

return 0;
}
