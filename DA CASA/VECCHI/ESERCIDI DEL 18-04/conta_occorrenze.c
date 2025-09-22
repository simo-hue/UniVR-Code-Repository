#include <stdio.h>

int contaOccorrenze(char c, char v[5]){
    if(*v == '\0'){
        return 0;
    }else if(*v == c){
        v += 1;
        return 1 + contaOccorrenze(c, v);
    }else{
        v += 1;
        return 0 + contaOccorrenze(c, v);
    }
}

int main(int argc, char const *argv[])
{
    char c[5] = {'c', 'i', 'a', 'a', '\0'};
    
    char scelta;
    scanf(" %c", &scelta);

    printf("%c compare %d volte\n\n", scelta, contaOccorrenze(scelta, c));

    return 0;
}
