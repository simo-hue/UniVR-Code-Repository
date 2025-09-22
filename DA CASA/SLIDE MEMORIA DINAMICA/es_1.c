#include <stdlib.h>
#include <stdio.h>

typedef struct {
    char nome[21];
    int eta;
} t_stud;

void stampa(t_stud *contenitore, int dim){
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("ETA': %d\tNOME: %s\n", contenitore[i].eta, contenitore[i].nome);
    }
    printf("\n");
}

int main(int argc, char const *argv[])
{
    int dim, i = 0;
    t_stud *contenitore;

    printf("Quanti studenti si vogliono inserire? ");
    scanf("%d", &dim);

    contenitore = (t_stud *) malloc(dim * sizeof(t_stud));

    if(contenitore != NULL){
        for(i = 0; i < dim; i++){
            printf("INSERIRE NOME STUDENTE %d: ", i + 1);
            scanf("%s", contenitore[i].nome);

            printf("INSERIRE ETA' STUDENTE %d: ", i + 1);
            scanf("%d", &contenitore[i].eta);
        }
        int scelta;
        
        do
{
    printf("Vuoi inserire altri studenti? ( 1 conferma, -1 esci ):  ");
    scanf("%d", &scelta);

    if(scelta == 1){
        // Rialloco la memoria:
        t_stud *temp = (t_stud *) realloc(contenitore, (dim + 1) * sizeof(t_stud));
        if(temp == NULL){
            printf("\nErrore di allocazione della memoria\n");
            break;
        }
        contenitore = temp;

        printf("INSERIRE NOME STUDENTE %d: ", i + 1);
        scanf("%s", contenitore[i].nome);

        printf("INSERIRE ETA' STUDENTE %d: ", i + 1);
        scanf("%d", &contenitore[i].eta);

        i += 1;
        dim += 1;
    }
} while (scelta != -1);

    stampa(contenitore, dim);  

    free(contenitore);
        
    }else{
        printf("\nerrore\n\n");
    }
    /* code */
    return 0;
}
