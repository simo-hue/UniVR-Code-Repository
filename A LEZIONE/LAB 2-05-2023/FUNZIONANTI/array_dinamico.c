#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    typedef struct stud
    {
        char nome[21];
        int età;
    }stud;
    
    int dim, continua, i = 0;

    printf("INSERIRE NUMERO DI STUDENTI: ");
    scanf("%d", &dim);


    stud *studente;

    studente = (stud *) malloc(dim * sizeof(int));

    if(studente != NULL){
        do
        {
            if(i >= dim){
                printf("Vuoi continuare l'inserimento?");
                scanf("%d", &continua);
            }
            if(continua != 0){
                printf("INSERIRE NOME STUDENTE: ");
                scanf("%s", studente[i].nome);
                printf("INSERIRE ETA' STUDENTE: ");
                scanf("%d", &studente[i].età);
                printf("\n\n");
                i++;
            }
        } while (continua != 0);

        for(int j = 0; j < i; j++){
            printf("\n%s che ha %d anni", studente[j].nome, studente[j].età);
        }


        free(studente);
    }
    

    /* code */
    return 0;
}
