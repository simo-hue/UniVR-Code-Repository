#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define dim 11

int palindroma(char str[dim], int length, int bias){
    if(length == 0 || length == 1){
        return 1;
    }else{
        if(str[length] == str[bias]){
            return palindroma(str, length - 1, bias + 1);
        }else{
            return -1;
        }
    }
}

int main(int argc, char const *argv[])
{
    char str[dim];

    scanf("%s", str);

    printf("%d\n\n", palindroma(str, strlen(str) - 1, 0));   
    
    /* code */
    return 0;
}
