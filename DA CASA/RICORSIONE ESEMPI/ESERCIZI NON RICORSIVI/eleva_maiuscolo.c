#include <stdio.h>
#define dim 25
#define BIAS 32

int main(int argc, char const *argv[])
{
    char str[dim];

    printf("INSERIRE UNA STRINGA: ");
    scanf("%s", str);

    printf("STRINGA INSERITA: %s", str);

    int i = 0;
    
    while(str[i] != '\0'){
        if(str[i] >= 97 && str[i] <= 122){
            str[i] -= BIAS;
        }
        i++;
    }

    printf("\nSTRINGA MODIFICATA: %s", str);

    /* code */
    return 0;
}
