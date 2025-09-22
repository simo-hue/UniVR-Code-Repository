#include <stdio.h>

int main(int argc, char const *argv[])
{
    typedef struct votiPrg1
    {
        int v1;
        int v2;
    }votiPrg1;
    
    votiPrg1 risultati[2];
    // Acquisisco secondo un criterio
    for(int i = 0; i < 2; i++){
        do
        {
            printf("Inserisci i 2 voti: ");
            scanf("%d %d", &risultati[i].v1, &risultati[i].v2);
        } while (risultati[i].v1 <= 18 && risultati[i].v2 <= 18 || risultati[i].v1 >= 30 && risultati[i].v2 >= 30);
        
    }
    // Stampo contenuto
    for(int i = 0; i < 2; i++){
        printf("Primo Voto: %d Secondo Voto: %d", risultati[i].v1, risultati[i].v2);
        printf("\n");
    }
    // Conto quanti studenti hanno preso voto X da v1
    for(int i = 0; i < 2; i++){
        int tmp = risultati[i].v1;
        int counter = 0;
        for(int j = 0; j < 2; j++){
            if(tmp == risultati[j].v1)
                counter++;
            else if(tmp == risultati[j].v2)
                counter++;
        }
        printf("%d preso da %d studenti;\n", tmp, counter);

    }
    // Conto quanti studenti hanno preso voto X da v2
    for(int i = 0; i < 2; i++){
        int tmp = risultati[i].v2;
        int counter = 0;
        for(int j = 0; j < 2; j++){
            if(tmp == risultati[j].v2)
                counter++;
            else if(tmp == risultati[j].v2)
                counter++;
        }
        printf("%d preso da %d studenti;\n", tmp, counter);

    }
    return 0;
}
