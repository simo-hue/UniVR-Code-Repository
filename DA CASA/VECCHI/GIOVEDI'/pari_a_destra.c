#include <stdio.h>
#define dim 10

int nPari(int v[dim]);
void spostaDestraPari(int v[dim], int num);
int check(int v[dim], int num);

int main(int argc, char const *argv[])
{
    int nuPari;
    int v[dim] = {2, 5, 6 ,9, 8, 4, 4 ,1 ,1, 2};
    nuPari = nPari(v);
    // STAMPO PRIMA DELLE MODIFICHE ( originale )
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%2d", v[i]);
    }
    spostaDestraPari(v, nuPari);
    //STAMPO DOPO LE MODIFICHE
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%2d", v[i]);
    }
    printf("\n");
    return 0;
}
// CONTA I NUMERI PARI
int nPari(int v[dim]){
    int counter = 0; 
    for(int i = 0; i < dim; i++){
        if(v[i] % 2 == 0){
            counter++;
        }
    }
    return counter;
}
// SPOSTA A DESTRA I NUMERI PARI
void spostaDestraPari(int v[dim], int num){
    int tmp;
    do
    {
        for(int i = 0; i < dim-1; i++){
            if((v[i] % 2 == 0) && (v[i+1] % 2 != 0)){
                tmp = v[i];
                v[i] = v[i+1];
                v[i+1] = tmp;
            }
        }
    } while ((check(v, num) == 0));
    
    
}
// CONTROLLA CHE TUTTI I NUMERI PARI SIANO IN FONDO
int check(int v[dim], int num){
    int counter = 0;
    for(int i = dim-1; i >= dim-num; i--){
        if(v[i] % 2 == 0){
            counter++;
        }
    }
    if(counter == num){
        return 1;
    } else
    {
        return 0;
    }
    
}
