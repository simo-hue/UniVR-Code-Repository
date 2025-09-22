#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fw;
    char tmp;
    fw = fopen("input.txt", "r");

    if(fw){
        printf("FiLE APERTO:\n");
        fscanf(fw, " %c", &tmp);
        while (!feof(fw))
        {
            if(tmp >= '0' && tmp <= '9'){
                printf("%c\n", tmp);
            }
            fscanf(fw, " %c", &tmp);
        }
        
    }else{
        printf("errore\n\n");
    }

    fclose(fw);

    /* code */
    return 0;
}
