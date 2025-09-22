#include <stdio.h>

int palindroma(char v[81], int uguale){
    if(v++ == '\0'){
        return -1;
    }else{

    }
}

int main(int argc, char const *argv[])
{
    char str[81];

    printf("Inserire una stringa: ");
    scanf("%s", str);

    if(palindroma(str, 0)){
        printf("\nè palindroma\n\n");
    }else{
        printf("\nnon è palindroma\n\n");
    }
    
    /* code */
    return 0;
}
