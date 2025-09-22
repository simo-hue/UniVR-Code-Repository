#include <stdio.h>
#include <stdlib.h>
#define dim 4

int massimo(int *v, int dimensione){
    int max = *((v + dimensione - 1));

    if(dimensione == 0){
        return max;
    }else{
        if(max < *((v + dim - 1))){
            max = *((v + dim - 1));
        }
        return massimo(v + 1, dimensione - 1);
    }
}

void ordina(int *v, int dimensione){
    if(dimensione >= 0){
        if(*(v) > *((v + dim - 1))){
            int tmp = *((v + dim - 1));
            *((v + dim - 1)) = *(v);
            *(v) = tmp;
        }
        return ordina(v, dimensione - 1);
    }else{
        return;
    }
}

int somma(int *v, int dimensione){
    if(dim >= 0){
        return *(v) + somma(v + 1, dimensione - 1);
    }else{
            return 0;
        }
}

int fattoriale(int numero){
    if(numero < 0){
        return 1;
    }else{
        return numero * fattoriale( numero / 10);
    }
}

void fattoriale_per_elemento(int *v, int dimensione){
    if(dim >= 0){
        int tmp = *(v);
        
        printf("\n FATTORIALE DI %d E' %d\n", tmp, fattoriale(tmp));

        return fattoriale_per_elemento(v + 1, dimensione - 1);
    }
    else{
        return;
    }
}   

void inserisci(int *vettore){
    for(int i = 0; i < dim; i++){
        printf("INSERISCI ELEMENTO: ");
        scanf("%d", (vettore + i));
    }
}

int main(int argc, char const *argv[])
{
    int *v = malloc(dim * sizeof(int));

    if(v){
        inserisci(v);
        
        printf("\n");
        for(int i = 0; i < dim; i++){
            printf("%d ", *(v + i));
        }
        printf("\n");


        printf("\n");
        for(int i = 0; i < dim; i++){
            printf("%d ", *(v + i));
        }
        printf("\n");

        printf("MASSIMO -> %d\n", massimo(v, dim));
        
        printf("SOMMA -> %d\n", somma(v, dim));

        fattoriale_per_elemento(v, dim);
        
    }else{
        printf("\nERRORE ALLOCAZIONE MEMORIA VETTORE\n");
    }

    return 0;
}
