#include <stdio.h>
#define nVoti 3
// Definisco la mia struct
typedef struct studente
    {
        int voto[nVoti];
        double media;
    
    } studente;
// prototipi
int checkVoti(int);
float media(int[nVoti]);
// Main
int main(int argc, char const *argv[])
{    
    // Creo studenti
    studente std1;
    // Definisco i voti presi dallo studente
    for(int i = 0; i < nVoti; i++){
        do
        {
            printf("\ninserire un voto valido: ");
            scanf("%d", &std1.voto[i]);
        } while (checkVoti(std1.voto[i]) != 1);
        
    }

    printf("La media vale: %.2f", media(std1.voto));


    // No errori
    return 0;
}

int checkVoti(int n){
    if(n > 0 && n < 30)
        return 1;
    else
        return 0;
}

float media(int v[nVoti]){
    float sum = 0;
    for(int i = 0; i < nVoti; i++){
        sum += v[i];
    }
    return sum / nVoti;
}
