#include <stdio.h>
#define dim 10

void stampa(char c[dim]);
void cifra(char c[dim]);
void decifra(char c[dim]);
int verificaLettera(char ca);

int main(int argc, char const *argv[])
{
    char c[dim];
    int o;
    printf("INSERIRE IL MESSAGGIO: ");      
    for(int i = 0; i < dim; i++){
        do
        {
            printf("%d", i);
            scanf(" %c", &c[i]);
            o = verificaLettera(c[i]);
        } while (o == 1);
    }
    printf("\nMESSAGGIO NORMALE: \n");      
    for(int i = 0; i < dim; i++){
        printf("%c", c[i]);
    }
    printf("\n");
    cifra(c);
    printf("\nMESSAGGIO CIFRATO: \n");      
    for(int i = 0; i < dim; i++){
        printf("%c", c[i]);
    }
    printf("\n");
    decifra(c);
    printf("\nMESSAGGIO DECIFRATO: \n");      
    for(int i = 0; i < dim; i++){
        printf("%c", c[i]);
    }
    printf("\n");
    return 0;
}
// STAMPA VETTORE
void stampa(char c[dim]){
    for(int i = 0; i < dim; i++){
        printf("%c ", c[i]);
    }
}
// CIFRATURAA
void cifra(char c[dim]){
    for(int i = 0; i < dim; i++){
        if(c[i] == 'x'){
            c[i] = 'a';
        }else if(c[i] == 'y'){
            c[i] = 'b';
        }else if(c[i] == 'z'){
            c[i] = 'c';
        }else{
            c[i] += 3;
        }
    }
}
// DECIFRATURA
void decifra(char c[dim]){
    for(int i = 0; i < dim; i++){
        if(c[i] == 'a'){
            c[i] = 'x';
        }else if(c[i] == 'b'){
            c[i] = 'y';
        }else if(c[i] == 'c'){
            c[i] = 'z';
        }else{
            c[i] -= 3;
        }
    }
}
// CARATTERE VA BENE?
int verificaLettera(char ca){
    int ok = 0;
    if((ca > 64 && ca < 91)){
        ok = 1;
    }
    return ok;
}