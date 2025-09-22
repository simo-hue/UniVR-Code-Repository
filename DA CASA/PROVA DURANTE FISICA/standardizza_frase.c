#include <stdio.h>
#include <stdlib.h>
#define dim 100

int main(int argc, char const *argv[])
{
    char str[dim];
    scanf("%[^\n]s", str);

    printf("\nHai inserito:  %s\n", str);

    for(int i = 1; i < dim; i++){
        if(str[i - 1] && (str[i] >= 'a' && str[i] <= 'z') && (str[i] >= 'A' && str[i] <= 'Z')){
            if((str[i] >= 'A' && str[i] <= 'Z')){
                str[i] += 32;
            }else if((str[i] >= 'a' && str[i] <= 'z')){
                str[i] -= 32;
            }
        }
    }

    printf("\n%s\n\n", str);

    /* code */
    return 0;
}
