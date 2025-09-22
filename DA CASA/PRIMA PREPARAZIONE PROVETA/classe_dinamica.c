#include <stdlib.h>
#include <stdio.h>

typedef struct {
char nome [21];
int eta;
} t_stud;

int main(int argc, char const *argv[])
{
    int dim;
    t_stud *classe;

    printf("INSERIRE DIMENSIONE DELLA CLASSE: ");
    scanf("%d", &dim);
    
    classe = (t_stud *) malloc(dim * sizeof(t_stud));

    if(classe){
        for(int i = 0; i < dim; i++){
            printf("Inserire nome studente: ");
            scanf("%s", classe[i].nome);

            printf("Inserire età studente: ");
            scanf("%d", &classe[i].eta);
        }

        printf("\n");

        for(int i = 0; i < dim; i++){
            printf("Studente %d si chiama %s ed ha %d anni\n", i + 1, classe[i].nome, classe[i].eta);
        }
        printf("\n");

        printf("Indirizzo della classe -> %p\n", (void *)classe);

        printf("\n\n");
    }else{
        printf("\nERRORE ALLOCAZIONE\n\n");
    }

    /* code */
    return 0;
}
