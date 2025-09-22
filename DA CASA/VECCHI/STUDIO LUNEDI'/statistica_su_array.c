#include <stdio.h>
#define dim 6

int min(int v[dim]);
int max(int v[dim]);
float mediana(int v[dim]);
int moda(int v[dim]);
float media(int v[dim]);
void ordina(int v[dim]);
void popola(int v[dim]);
int checkOrder(int v[dim]);

int main(int argc, char const *argv[])
{
    int v[dim];

    popola(v);
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%2d", v[i]);
    }
    printf("\n");
    printf("\n");
    printf("\n");
    printf("MEDIA: %.2f\n", media(v));
    printf("MEDIANA: %.2f\n", mediana(v));
    printf("MINIMO: %d\n", min(v));
    printf("MODA: %d\n", moda(v));
    printf("MASSIMO: %d\n", max(v));
    printf("\n");

    /* code */
    return 0;
}
// CALCOLA IL MINIMO
int min(int v[dim]){
    int minimo = v[dim/2];
    for(int i = 0; i < dim; i++){
        if(v[i] < minimo){
            minimo = v[i];
        }
    }
    return minimo;
}
// CALCOLA IL MASSIMO
int max(int v[dim]){
    int massimo = v[dim/2];
    for(int i = 0; i < dim; i++){
        if(v[i] > massimo){
            massimo = v[i];
        }
    }
    return massimo;
}
// CALCOLA LA MEDIANA
float mediana(int v[dim]){
    ordina(v);
    if(dim % 2 == 0){ // SE PARI
        return v[(dim+1)/2];
    } else{ // SE DISPARI
        float tmp = (dim / 2) + (dim/2) + 1;
        return (float) tmp / 2;
    }
    return 0;
}
// CALCOLA LA MODA
int moda(int v[dim]){
    int counterMax = 0, counter, valore;
    for(int i = 0; i < dim; i++){
        counter = 0;
        for(int j = 0; j < dim; j++){
            if(v[i] == v[j]){
                counter++;
            }
        }
        if(counter > counterMax){
            counterMax = counter;
            valore = v[i];
        }
    }
    return valore;
}
// CALCOLA LA MEDIA
float media(int v[dim]){
    int sum = 0;
    for(int i = 0; i < dim; i++){
        sum += v[i];
    }
    return (float) sum/dim;
}
// ORDINA L'ARRAY 
void ordina(int v[dim]){
    int tmp;
    while (checkOrder(v) != 1)
    {
        for(int i = 0; i < dim-1; i++){
            if(v[i+1] < v[i]){
                tmp = v[i];
                v[i] = v[i+1];
                v[i+1] = tmp;
            }
        }
    }
    
}
// FA POPOLARE ARRAY PASSATO
void popola(int v[dim]){
    for(int i = 0; i < dim; i++){
        printf("inserisci elemento: ");
        scanf("%d", &v[i]);
    }
}

int checkOrder(int v[dim]){
    int s = 1;
    for(int i = 0; i < dim-1; i++){
        if(v[i+1] < v[i]){
            s = -1;
            i = dim;
        }
    }
    if(s == -1)
        return -1;
    else
        return 1;
}