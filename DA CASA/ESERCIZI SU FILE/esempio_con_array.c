#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int verificaDecrescente(int v[100]){
    FILE *fp;

    fp = fopen("FILE DI TESTO/salvo_dati_array.txt", "a");

    for(int i = 0; i < 97; i++){
        if(v[i] > v[i + 1] && v[i + 1] > v[i + 2]){
            fprintf(fp, "\nTEST DECRESCENZA: %d > %d > %d", v[i], v[i + 1], v[i + 2]);
            return 1;
        }
    }
    return 0;
}

int verificaCrescente(int v[100]){
    FILE *fp;

    fp = fopen("FILE DI TESTO/salvo_dati_array.txt", "w");
    for(int i = 0; i < 97; i++){
        if(v[i] < v[i + 1] && v[i + 1] < v[i + 2]){
            fprintf(fp, "\nTEST CRESCENZA: %d < %d < %d", v[i], v[i + 1], v[i + 2]);
            return 1;
        }
    }
    return 0;
}

int main(int argc, char const *argv[])
{
    int v[100];
    srand(0);

    for(int i = 0; i < 100; i++){
        v[i] = rand() % 11;
    }

    for(int i = 0; i < 100; i++){
        printf("%d-", v[i]);
    }

    printf("\n\n%d -> TEST CRESCENZA\n", verificaCrescente(v));
    printf("%d -> TEST DECRESCENZA\n", verificaDecrescente(v));

    /* code */
    return 0;
}
