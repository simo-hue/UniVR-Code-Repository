#include <stdio.h>
typedef struct cliente{
    char nome[20];
    char cognome[20];
    int età;

} cliente;
int main(int argc, char const *argv[])
{
    int v1[4] = {1, 2, 3, 4};

    stampa(v1);
    setta1(v1);
    stampa(v1);

    

    // No errori
    return 0;
}

int setta1(int v[4]){
    for(int i = 0; i < 4; i++){
        v[i] = 0;
    }
    return 1;
}


void stampa(int v[4]){
    for(int i = 0; i < 4; i++){
        printf("%3d", v[i]);
    }
}
