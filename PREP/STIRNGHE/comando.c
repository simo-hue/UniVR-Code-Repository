#include <stdio.h>
#include <stdlib.h>

void stampa(char *string){
    if(*string){
        printf("%c", *string);
        stampa(string + 1);
    }
}

char * concatena(char const *s1, char const *s2){
    char *res = (char *)malloc(sizeof(s1) + sizeof(s2) + 2);
    int i = 0, j = 0;

    while (*(s1 + i))
    {
        *(res + i) = *(s1 + i);
        i++;
    }
    
    *(res + i) = ' ';
    i++;

    while (*(s2 + j))
    {
        *(res + i) = *(s2 + j);
        i++;
        j++;
    }
    
    *(res + i) = '\0';
    i++;

    return res;
}

int main(int argc, char const *argv[])
{
    char *str;

    if(argc != 3){
        printf("HAI INSERITO DEI PARAMETRI ERRATI\n");
    }else{
        str = concatena(argv[1], argv[2]);
        printf("%s", str);
    }
    

    return 0;
}
