#include <stdio.h>
#define dim_a 2
#define dim_b 6
#define dim_c dim_a + dim_b

int main(int argc, char const *argv[])
{
    // VETTORI:
    int a[dim_a] = {3, 4};    
    int b[dim_b] = {1, 2, 3, 7, 9, 8};    
    int c[dim_c];
    // VARIABILI UTILI:
    int index_a = 0, index_b = 0, index_c = 0;

    for(int i = 0; i < dim_a; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
    for(int i = 0; i < dim_b; i++){
        printf("%d ", b[i]);
    }
    printf("\n");


    while(index_c < dim_c){
        if(a[index_a] < b[index_b]){ // B è maggiore
            c[index_c] = a[index_a];
            index_a++;
            index_c++;
        }else if(a[index_a] > b[index_b]){ // A è maggiore
            c[index_c] = b[index_b];
            index_b++;
            index_c++;
        }else{ // Sono uguali
            c[index_c] = a[index_a];
            index_a++;
            index_c++;
            c[index_c] = b[index_b];
            index_b++;
            index_c++;
        }
    }

    // SE E' RIMASTO FUORI QUALCOSA:
    while(index_a < dim_a && index_b < dim_b){
        if(index_a < dim_a){
            c[index_c] = a[index_a];
        }
        if(index_b < dim_b){
            c[index_c] = b[index_b];
        }
    }
    
    printf("\n");
    for(int i = 0; i < dim_c; i++){
        printf("%d ", c[i]);
    }
    printf("\n");
    /* code */
    return 0;
}
