#include <stdio.h>
#include <string.h>
#define dim 21

int verifica(char *parola, char lettera){
    int presente = 0, i = 0;
    while(parola[i] != '\0'){
        if(parola[i] == lettera){
            return i;
        }else{
            i++;
        }
    }
    return -1;
}

void indovina(char *parola, int tentativi){
    int indovinato = 0, len = strlen(parola), check;
    int prova[len];

    for(int i = 0; i < len; i++){
        prova[i] = -1;
    }

    char lettera;

    while(tentativi > 0 && indovinato == 0){
        printf("\n\n\n\n\n\n\n\n\n\n\n\n*UTENTE 2*\n\n");
        check = 0;
        printf("LUNGHEZZA PAROLA: %d, TENTATIVI %d\n", len, tentativi);
        for(int i = 0; i < len; i++){
            if(prova[i] == -1){
                printf("_ ");
            }else{
                printf("%c ", parola[i]);
            }
        }
        printf("INSERIRE UNA LETTERA: ");
        scanf(" %c", &lettera);
        while(check < len){
            int indice;
            if(verifica(parola, lettera) != -1){
                prova[verifica(parola, lettera)] = 1;
            }
            check++;
        }
    }
}

int main(int argc, char const *argv[])
{
    int tentativi;
    char parolaDaIndovinare[dim];
    
    printf("\n\n\n\n\n\n*UTENTE 1*\n\n");
    printf("INSERIRE IL NUMERO DI TENTATIVI: ");
    scanf("%d", &tentativi);
    
    printf("INSERIRE LA PAROLA CHE L'ALTRO UTENTE DOVRA' INDOVINARE: ");
    scanf("%d", &tentativi);

    indovina(parolaDaIndovinare, tentativi);
    /* code */
    return 0;
}
