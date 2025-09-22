#include <stdio.h>
#define dim_a 2
#define dim_b 4
#define dim_c dim_a + dim_b

int main(int argc, char const *argv[])
{
    int a[dim_a] = {1, 4};
    int b[dim_b] = {0, 2, 3, 5};
    int c[dim_c];
    int indexC = 0, indexA = 0, indexB = 0;

    printf("\n VETTORE A: ");
    for(int i = 0; i < dim_a; i++){
        printf("%d ", a[i]);
    }
    printf("\n VETTORE B: ");
    for(int i = 0; i < dim_b; i++){
        printf("%d ", b[i]);
    }

    while (indexC < dim_c)
    {
        if(indexA < dim_a && indexB < dim_b){ // Se non ho terminato l'array:
            if(a[indexA] < b[indexB]){
                c[indexC] = a[indexA];
                indexA++;
                indexC++;
            }else if(a[indexA] > b[indexB]){
                c[indexC] = b[indexB];
                indexB++;
                indexC++;
            }else{
                c[indexC] = b[indexB];
                indexB++;
                indexC++;
                c[indexC] = a[indexA];
                indexA++;
                indexC++;
            }
        }else{
            if(indexA < dim_a){
                c[indexC] = a[indexA];
                indexA++;
                indexC++;
            }else if(indexB < dim_b){
                c[indexC] = b[indexB];
                indexB++;
                indexC++;
            }
        }
    }
    
    printf("\n\n VETTORE C: ");
    for(int i = 0; i < dim_c; i++){
        printf("%d ", c[i]);
    }

    printf("\n\n");
    return 0;
}
