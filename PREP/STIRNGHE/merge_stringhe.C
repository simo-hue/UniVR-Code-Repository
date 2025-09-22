#include <stdio.h>
#include <stdlib.h>

void stampa(char *str){
    if(*str){
        printf("%c", *str);
        stampa(str + 1);
    }else{
        printf("%c\n", *str);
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
    char *str1;
    char *str2;

    printf("INSERISCI STRINGA: ");
    scanf("%s", str1);
    
    printf("INSERISCI STRINGA: ");
    scanf("%s", str2);

    int dim1 = len(str1);
    int dim2 = len(str2);

    char *str3 = (char *)malloc(sizeof(char) * (dim1 + dim2));

    int i = 0;

    for(i = 0; i < dim1; i++){
        *(str3 + i) = *(str1 + i);
    }

    for(int j = 0; j < dim2; j++){
        *(str3 + i) = *(str2 + j);
        i++;
    }
    
    *(str3 + i + 1) = '\0';

    stampa(str3);

    return 0;
}

