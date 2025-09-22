#include <stdio.h>
#include <stdlib.h>
int main(int argc, char const *argv[])
{
    FILE *fp;

    fp = fopen("FILE DI TESTO/prova.txt", "r");
    
    if(fp != NULL){
        char c;
        printf("\n\n");

        printf("CONTENUTO DEL FILE:     \n");

        fscanf(fp, "%c", &c);
        while(!feof(fp)){
            printf("%c", c);
            fscanf(fp, "%c", &c);
        }
        printf("\n\n");
    }else{
        printf("NO APERTO\n\n");
    }
    /* code */
    return 0;
}
