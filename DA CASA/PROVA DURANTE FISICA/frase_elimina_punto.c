#include <stdio.h>
#include <stdlib.h>
#define dim 100

int main(int argc, char const *argv[])
{
    char str[dim];
    char strM[dim];
    int i;
    scanf("%[^\n]s", str);

    printf("\nHai inserito:  %s\n", str);
    
    for(i = 0; i < dim && str[i] != '\0'; i++){
        if(str[i] == '.'){
            strM[i] = '\n';
        }else{
            str[i] = strM[i];
        }
    }
    strM[i + 1] = '\0';
    printf("\nStringa modificata:  %s\n", strM);

    /* code */
    return 0;
}
