#include <stdio.h>
#include <stdlib.h>
#define DIM 51

void concatena(char *str, char *str1, char *str2){
    int i, index = 0;

    for(i = 0; str1[i] != '\0'; i++){
        str[i] = str1[i];
    }

    str[i] = ' ';

    i++;

    while(i < DIM * 2 && str2[index]){
        str[i] = str2[index];
        i++;
        index++;
    }

    str[i] = '\0';
}

int main() {
    
    char str1[DIM], str2[DIM];

    printf("INSERISCI LA PRIMA PAROLA / FRASE: ");
    scanf("%s", str1);
    
    printf("INSERISCI LA SECONDA PAROLA / FRASE: ");
    scanf("%s", str2);
    
    char str[DIM * 2];

    concatena(str, str1, str2);

    printf("%s", str);

    return 0;
}
