#include <stdlib.h>
#include <stdio.h>

typedef struct classe
{
    int età;
    char nome[20];
}classe;


int main(int argc, char const *argv[])
{
    classe *class;
    char primoNome[20];
    int età, dim = 0;

    class = (classe *) malloc(sizeof(classe));

    if(class){
        printf("Inserire età studente: ");
        scanf("%d", &età);

        while (età > 0)
        {
            dim += 1;
            
            class = realloc(class, dim * sizeof(classe));
            
            printf("Inserire nome studente: ");
            scanf("%s", class[dim - 1].nome);
            
            class[dim - 1].età = età;
            
            printf("Inserire età studente: ");
            scanf("%d", &età);
        }

        for(int i = 0; i < dim; i++){
            printf("%d ha %d anni e si chiama %s\n", i, class[i].età, class[i].nome);
        }
        
        
    }else{}

    return 0;
}
