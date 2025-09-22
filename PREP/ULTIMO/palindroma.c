#include <stdio.h>
#include <stdlib.h>

int is_pal_ric(char *str, int dim, int pos){
    if(*(str + pos) == '\0'){
        return 1;
    }else{
        if(*(str + pos) != *(str + dim - 1)){
            return 0;
        }else{
            return is_pal_ric(str, dim - 1, pos + 1);
        }
    }
}

int is_pal_it(char *str, int dim){
    int i = 0;
    while (*(str + i) != '\0' && dim >= 0)
    {
        printf("\n%c - %c\n", *(str + i), *(str + dim - 1));

        if(*(str + i) != *(str + dim - 1)){
            return 0;
        }
        i++;
        dim -= 1;
    }
    return 1;
}

int dim(char *str){
    if(*(str) != '\0'){
        return 1 + dim(str + 1);
    }else{
        return 0;
    }
}

int main() {
    char *str = (char *)malloc(sizeof(char) * 30);
    int e;

    printf("INSERISCI: ");
    scanf("%s", str);

    printf("%s", str);

    e = dim(str);

    printf("\n\nLEN -> %d\n", e);
    printf("PAL -> %d\n", is_pal_it(str, e));
    printf("PAL -> %d\n", is_pal_ric(str, e, 0));
    return 0;
}
