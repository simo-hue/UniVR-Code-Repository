#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int trovaDim(char *str){
    int dim = 0;
    while(str[dim]){
        dim++;
    }
    return dim;
}

void print_iterativa(char *str, int dim){
    for(int i = dim; i >= 0; i--){
        printf("%c", str[i]);
    }
}

void print_ricorsiva(char *str, int dim){
    if(dim == 0){
        printf("%c", str[dim]);
    }else{
        printf("%c", str[dim]);
        return print_ricorsiva(str, dim - 1);
    }
}

int main(int argc, char const *argv[])
{
    char str[100];

    printf("INSERIRE UNA PAROLA: ");
    // scanf("%[^\n]s", str);
    fgets(str, 100, stdin);

    printf("%s", str);

    print_iterativa(str, trovaDim(str));
    printf("\n");
    print_ricorsiva(str, trovaDim(str));

    return 0;
}
