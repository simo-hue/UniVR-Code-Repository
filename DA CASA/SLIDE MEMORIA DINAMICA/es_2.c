#include <stdlib.h>
#include <stdio.h>
#define size 3
int main(int argc, char const *argv[])
{
    int *vettore, elemento, i = 0;

    // Alloco Dinamicamente Array:
    vettore = (int *) malloc(size * sizeof(int));

    // Lo popolo Manualmente:
    for(int i = 0; i < size; i++){
        printf("Inserire elemento: ");
        scanf("%d", &vettore[i]);
    }

    // Lo Stampo:
    printf("\n");
    for(int i = 0; i < size; i++){
        printf("%d ", vettore[i]);
    }
    printf("\n");

    // Che elemento Aggiungere al vettore?
    printf("\nInserire l'elemento da aggiungere: ");
    scanf("%d", &elemento);

    // Aggiorno il vettore:
    int *tmp = (int *) realloc(vettore, size + 1 * sizeof(int));
    if(tmp != NULL){
        for(i = size - 1; tmp[i] > elemento && i >= 0; i--){
            tmp[i + 1] = tmp[i];
        }
        tmp[i + 1] = elemento;
    }else{
        printf("\nerrore\n");
    }

    // Lo Stampo:
    printf("\n");
    for(int i = 0; i < size + 1; i++){
        printf("%d ", tmp[i]);
    }
    printf("\n");

    return 0;
}

// 1 2 4 5
// 3