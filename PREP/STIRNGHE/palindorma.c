#include <stdio.h>
#include <stdlib.h>

int lunghezza(char *str){
    if(*(str)){
        return 1 + lunghezza(str + 1);
    }else{
        return 0;
    }
}
/**
 * a m m a
*/

int palindroma(char *stringa, int len, int pos){
    if(pos + 1 == len / 2){
        return 1;
    }else{
        if(*(stringa) != *(stringa + len - 1- pos)){
            return 0;
        }else{
            return palindroma(stringa + 1, len, pos + 1);
        }
    }
}

int main(int argc, char const *argv[])
{
    char *str = (char *)malloc(sizeof(char) * 30);

    str = "sis";

    int dim = lunghezza(str);

    printf("PALINDROMA CHECK %d \n", palindroma(str, dim, 0));

    return 0;
}
