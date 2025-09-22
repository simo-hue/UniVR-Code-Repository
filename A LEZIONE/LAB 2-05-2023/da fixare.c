#include <stdio.h>
#include <stdlib.h>
#define dim 100

// Ritorna il valore e modifica la posizione
int verifica(int v[dim], int *p_pos){
    int index = 0, sommaParziale = 0, trovato = 0, valore = -1;
    while (index < dim - 1 || trovato == 0)
    {
        for(int i = index + 1, sommaParziale = 0; i < dim - 1 && sommaParziale <= v[dim]; i++){
                sommaParziale += v[i];
            }
            if(sommaParziale == v[index]){
                trovato = 0;
                valore = v[index];
            }
            index++;
    }
    
    return valore;
}

void stampaArray(int v[dim]){
    for(int i = 0; i < dim; i++){
        printf("%3d", v[i]);
    }
}

int main(int argc, char const *argv[])
{
    int array[dim];
    int pos;
    // SETTO UN SEME SPECIFICO PER DEBUG:
    srand(12);
    
    // POPOLO L'ARRAY:
    for(int i = 0; i < dim; i++){
        array[i] = rand() % 101;
    }

    printf("Il valore che soddisfa questa proprietà è %d e si trova in posizione %d\n\n", verifica(array, &pos), pos);

    stampaArray(array);

    /* code */
    return 0;
}
