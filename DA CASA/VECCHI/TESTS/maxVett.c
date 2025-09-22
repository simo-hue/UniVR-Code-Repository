//PRE PROCESSORE: 
#include <stdio.h>

// PROTOTIPI: 
void accquisisci(int[]);
void stampa(int[]);
int trovaMax(int[]);
int trovaMin(int[]);

int dim;

int main(int argc, char const *argv[])
{
    printf("Inserire la dimensione del vettore: ");
    scanf("%d", &dim);

    int v[dim];

    accquisisci(v);

    stampa(v);

    printf("\nIl massimo è %3d", trovaMax(v));
    
    printf("\nIl minimo è %3d", trovaMin(v));

    // NO ERRORI
    return 0;
}

void accquisisci(int v[dim]){
    for(int i = 0; i < dim; i++){
        printf("INSERIRE ELEMENTO:  ");
        scanf("%d", &v[i]);
    }
}

void stampa(int v[dim]){
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%3d", v[i]);
    }
    printf("\n");
}

int trovaMin(int v[dim]){
    int min = v[dim/2];
    for(int i = 0; i < dim; i++){
        if(v[i] < min){
            min = v[i];
        }
    }
    return min;
}

int trovaMax(int v[dim]){
    int max = v[dim/2];
    for(int i = 0; i < dim; i++){
        if(v[i] > max){
            max = v[i];
        }
    }
    return max;
}