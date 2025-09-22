#include <stdio.h>
#include <stdlib.h>
#define dim 100

int verifica(int v[dim], int *p_pos){
    int sumTmp, index = 0, val;

    while (index < dim - 1)
    {
        sumTmp = 0;

        for(int i = index + 1; i < dim; i++){
            sumTmp += v[i];
        }

        // SE UGUALE ALLORA ESCO:
        if(sumTmp <= v[index]){
            (*p_pos) = index;
            val = v[index];
            index = dim;
        }else{ // INCREMENTO IL CONTATORE ALTRIMENTI:
            index++;
        }        
    }   
    return val;
}

int main(int argc, char const *argv[])
{
    int v[dim];
    int posizione;    

    // SETTO IL SEME PER RIPRODUCIBILITA':
    srand(1);

    // POPOLO IL VETTORE RANDOM: 
    for(int i = 0; i < dim; i++){
        v[i] = rand() % 101;
    }
    
    // STAMPO IL VETTORE: 
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%4d", v[i]);
    }
    printf("\n");

    // STAMPO IL RISULTATO:
    printf("%d in posizione %d", verifica(v, &posizione), posizione);
    printf("\n\n");


    // NO ERRORI:   
    return 0;
}
