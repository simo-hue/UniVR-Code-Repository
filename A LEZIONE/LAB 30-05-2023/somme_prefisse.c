#include <stdio.h>
#include <stdlib.h>

// {1,2,1,2,1}
// {1,3,4,6,7}

// FUNZIONE ITERATIVA:
int * somme_prefisse(int a[], int dim){
    int *p_b = (int *) malloc(dim * sizeof(int));
    int index = 1;
    if(p_b){
        // Assegno il primo valore:
        p_b[0] = a[0];

        // Scorro e popolo gli altri:
        for(int i = 1; i < dim; i++){
            p_b[i] = a[index] + p_b[i - 1];
            index++;
        }
    }else{
        printf("non ho memoria cojom\n\n");
    }

    return p_b;
}

// FUNZIONE RICORSIVA:
int * somme_prefisse_ric(int a[], int b[], int dim, int index){
    if(index == 0){
        // Assegno il primo valore e poi richiamo la funzione:
        b[index] = a[index];
        return somme_prefisse_ric(a, b, dim, index + 1);
    }else if(index == dim){
        return b;
    }else{
        // procedo con il passo ricorsivo
        b[index] = a[index] + b[index - 1];
        return somme_prefisse_ric(a, b, dim, index + 1);
    }
}

int main(int argc, char const *argv[])
{
    int dim;

    printf("INSERIRE DIMENSIONE ARRAY: ");
    scanf("%d", &dim);
    
    int *p_a = (int *) malloc(dim * sizeof(int));
    int *p_b = (int *) malloc(dim * sizeof(int));

    for(int i = 0; i < dim; i++){
        printf("INSERIRE ELEMENTO VETTORE: ");
        scanf("%d", &p_a[i]);
    }

    // ITERATIVA p_b = somme_prefisse(p_a, dim);

    p_b = somme_prefisse_ric(p_a, p_b, dim, 0);

    for(int i = 0; i < dim; i++){
        printf("%d ", p_b[i]);
    }
    printf("\n\n");

    /* code */
    return 0;
}
