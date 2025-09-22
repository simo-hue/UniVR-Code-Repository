#include <stdlib.h>
#include <stdio.h>
#define STR_L 8

typedef struct rilevamento_t {
    int piano;
    char ora[STR_L+1];
    int temperatura;
    struct rilevamento_* next; 
} rilevamento_t;

rilevamento_t * aggiungiTesta(rilevamento_t *lista, int building, char time[STR_L + 1], int temp){
    
}

int main(int argc, char const *argv[])
{
    rilevamento_t * misure;
    misure = (rilevamento_t *) malloc(sizeof(rilevamento_t));
    int temperatura;

    printf("INSERIRE ORA: ");
    scanf("%s", misure->ora);

    printf("INSERIRE PIANO: ");
    scanf("%d", &misure->piano);
    
    printf("INSERIRE TEMPERATURA IN °: ");
    scanf("%d", &temperatura);
    
    if(temperatura != -1){
        temperatura = misure->temperatura;
    }else{
        misure = NULL;
    }

    while(temperatura != -1){
        printf("INSERIRE ORA: ");
        scanf("%s", misure->ora);

        printf("INSERIRE PIANO: ");
        scanf("%d", &misure->piano);
        
        printf("INSERIRE TEMPERATURA IN °: ");
        scanf("%d", &temperatura);

        if(temperatura != -1){
            temperatura = misure->temperatura;
        }else{
            misure = NULL;
        }
    }

    /* code */
    return 0;
}
