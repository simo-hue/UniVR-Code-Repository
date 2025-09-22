#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    int counter = 0;
    int n ;
    int *p;

    printf("Inserire la dimensione del vettore: ");
    scanf("%d", &n);

    p = (int *) malloc(n * sizeof(int));

    // Chiedo all'utente l'inserimento:
    for(int i = 0; i < n; i++){
        printf("inserire elemento: ");
        scanf("%d", &p[i]);

        if(p[i] == -1){
            i = n;
        }else{
            counter++;
        }
    }
    
    // Stampo:
    for(int i = 0; i < n; i++){
        printf("%d ", p[i]);
    }

    // Rialloco per quanti ne ha inseriti effettivamente:
    p = (int *) realloc(p, counter * sizeof(int));
    
    // Stampo:
    printf("\n");
    for(int i = 0; i < counter; i++){
        printf("%d ", p[i]);
    }

    /* code */
    return 0;
}
