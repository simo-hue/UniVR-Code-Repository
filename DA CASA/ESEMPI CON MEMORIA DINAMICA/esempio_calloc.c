#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    int numElem;
    int *p;

    printf("Inserire il numero di elementi: ");
    scanf("%d", &numElem);

    // Ora punta alla zona dinamica:
    p = ( int * ) calloc(numElem, sizeof(int));

    for(int i = 0; i < numElem; i++){
        p[i] = i + 1;
    }

    // Raddoppio ora la dimensione di elementi:
    numElem *= 2;

    // Riassegno ora La nuova dimensione:
    p = realloc(p, numElem * sizeof(int));

    for(int i = numElem / 2; i >= 0; i--){
        p[i] = i + 1;
    }

    printf("Array con Malloc: \n");
    for(int i = 0; i < numElem; i++){
        printf("%3d", p[i]);
    }

    free(p);
    /* code */
    return 0;
}
