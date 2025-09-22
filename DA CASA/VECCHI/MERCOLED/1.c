#include <stdio.h>
#define dim 10

void inserisci(char v[dim]);
void stampa(char v[dim]);
int main(int argc, char const *argv[])
{
    char vet[dim];
    
    inserisci(vet);
    stampa(vet);

    return 0;
}

void inserisci(char v[dim]){
    for(int i = 0; i < dim; i++){
        do{
            printf("inserire carattere %d: ", i);
            scanf(" %c", &v[i]);
            if(v[i] != 'A' && v[i] != 'C' && v[i] != 'T' && v[i] != 'G'){
                printf("\nERRORE\n");
            }
        }while (v[i] != 'A' && v[i] != 'C' && v[i] != 'T' && v[i] != 'G');        
    }
}  

void stampa(char v[dim]){
    printf("\n");
    for(int i = 0; i < dim; i++){
        printf("%c", v[i]);
    }
    printf("\n");
}
