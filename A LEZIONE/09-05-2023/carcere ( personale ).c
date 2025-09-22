#include <stdio.h>
#include <stdlib.h>

    typedef struct 
    {
        char nome[31];
        char cognome[31];
        int anni;
    }persona;

void stampaMenu(){
    printf("\n\nDIGITARE IL NUMERO DELLA SCELTA: ");
    printf("\n1) Visualizzare i detenuti;");
    printf("\n2) Aggiungere detenuti;");
    printf("\n3) Uscire;");

}

int addDetenuto(persona *p, int dim){
    int tmp, t;

    printf("Quanti detenuti devi aggiungere? ");
    scanf("%d", &tmp);

    t = tmp + dim;
    p = (persona *) realloc(p, t);

    for(int i = 1; i <= tmp; i++){
        printf("\n\n********************DETENUTO %d**********************\n", i + dim);
        printf("\n NOME: ");
        scanf("%s", p[i].nome);
        printf("\n COGNOME: ");
        scanf("%s", p[i].cognome);
        printf("\n ANNI: ");
        scanf("%d", &p[i].anni);
    }

    dim += tmp;
    return dim;
}

void visualizzaDetenuto(persona *p, int dim){
    for(int i = 0; i < dim; i++){
        printf("\n\n********************DETENUTO %d**********************\n", i + 1);
        printf("\n NOME -> %s", p[i].nome);
        printf("\n COGNOME -> %s", p[i].cognome);
        printf("\n ANNI -> %d", p[i].anni);
    }
}

int main(int argc, char const *argv[])
{
    int n;

    persona *p;

    printf("Quante persone ci sono in carcere? ");
    scanf("%d", &n);

    p = (persona *) malloc(n * sizeof(persona));

    if(p){
            for(int i = 1; i <= n; i++){
            printf("\n\n********************DETENUTO %d**********************\n", i);
            printf("\n NOME: ");
            scanf("%s", p[i - 1].nome);
            printf("\n COGNOME: ");
            scanf("%s", p[i - 1].cognome);
            printf("\n ANNI: ");
            scanf("%d", &p[i - 1].anni);
    }
            
            int scelta;
            while(scelta != 3){
                stampaMenu();
                scanf("%d", &scelta);

                switch (scelta)
                {
                case 1:
                    visualizzaDetenuto(p, n);
                    break;
                case 2:
                    n = addDetenuto(p, n);
                    break;
                default:
                    break;
                }
            }
    }else{
        printf("Errore di allocazione\n\n");
    }
    
    /* code */
    return 0;
}

