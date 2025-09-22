#include <stdio.h>
#include <stdlib.h>
#define dim 51

int main(int argc, char const *argv[])
{
    typedef struct
    {
        char marca[dim];
        char modello[dim];
        int cv;
        int cilindri;
        int anno_produzione;
    }vettura;
    
    int n_veicoli;

    // Chiedo quanti veicoli:
    printf("Quanti veicoli si hanno nello showroom? ");
    scanf("%d", &n_veicoli);

    // Alloco lo spazio:
    vettura *p;
    p = (vettura *) malloc(n_veicoli * sizeof(vettura));

    if(p){ // Se allocata con successo:
        for(int i = 0; i < n_veicoli; i++){
            printf("\n\n\n\n");
            printf("COMPILAZIONE VEICOLO N° %d\n", i + 1);
            printf("++++++++++++++++++++++++++++++++++++++++++\n");
            printf("MARCA: ");
            scanf("%s", p[i].marca);
            printf("MODELLO: ");
            scanf("%s", p[i].modello);
            printf("ANNO PRODUZIONE: ");
            scanf("%d", &p[i].anno_produzione);
            printf("CAVALLI: ");
            scanf("%d", &p[i].cv);
            printf("N° CILINDRI: ");
            scanf("%d", &p[i].cilindri);
        }

        printf("\n\n\n\n");

        // Stampo i vari inserimenti fatti:
        for(int i = 0; i < n_veicoli; i++){
            printf("\n\n\n\n");
            printf("DETTAGLI DEL VEICOLO N° %d\n", i + 1);
            printf("++++++++++++++++++++++++++++++++++++++++++\n");
            printf("MARCA -> %s\n", p[i].marca);
            printf("MODELLO -> %s\n", p[i].modello);
            printf("ANNO PRODUZIONE -> %d\n", p[i].anno_produzione);
            printf("CAVALLI -> %d\n", p[i].cv);
            printf("N° CILINDRI -> %d\n", p[i].cilindri);
        }

        // libero la memoria utilizzata:
        free(p);
    }else{ // Altrimenti:
        printf("errore in allocazione");
    }
    
    
    /* code */
    return 0;
}
