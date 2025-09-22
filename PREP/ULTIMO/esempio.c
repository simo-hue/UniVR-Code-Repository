#include <stdlib.h>
#include <stdio.h>

void stampa(int *vet, int dimensione){
    printf("\n");
    for(int i = 0; i < dimensione; i++){
        printf("%d", *(vet + i));
    }
    printf("\n");
}

int main(int argc, char const *argv[])
{
    int numero;
        int i = 1, elem;


    printf("INSERIRE DIM: ");
    scanf("%d", &numero);
    
    int *p = (int *)malloc(sizeof(int) * numero);

    for(int i = 0; i < numero; i++){
        scanf("%d", p + i);
    }

    stampa(p, numero);

    int s;

    printf("VUOI INSERIRE ALTRI ELEMENTI? ");
    scanf("%d", &s);

    if(s){

        printf("INSERIRE NUOVO NUMERO ( -1 per uscire ): ");
        scanf("%d", &elem);

        while (elem != -1)
        {
            numero += 1;

            p = (int *)realloc(p, numero * sizeof(int));

            *(p + numero - 1) = elem;

            stampa(p, numero);

            printf("INSERIRE NUOVO NUMERO ( -1 per uscire ): ");
            scanf("%d", &elem);
        }
    }else{
        return 0;
    }

    for(int i = 0; i < numero + elem; i++){
            printf("%d", *(p + i));
        }

    return 0;
}

