#include <stdio.h>
#include <stdlib.h>

void stampaVocali(char *str){
    if(*str){
        if(*(str) == 'a' || *(str) == 'e' || *(str) == 'i' || *(str) == 'o' || *(str) == 'e'){
            printf("%c", *(str));
        }
        stampaVocali(str + 1);
    }else{
        return;
    }
}

void stampaReversed(char *str, int dim){
    if(dim == 0){
        printf("%c\n", *(str + dim));
    }else{
        printf("%c", *(str + dim));
        stampaReversed(str, dim - 1);
    }
}

int len(char *str){
    if(*str){
        return 1 + len(str + 1);
    }else{
        return 0;
    }
}

int main(int argc, char const *argv[])
{
    char *str;

    printf("INSERISCI STRINGA: ");
    scanf("%s", str);

    printf("LUNGHEZZA -> %d\n", len(str));

    printf("STRINGA AL CONTRARIO -> ");

    stampaReversed(str, len(str));

    return 0;
}

