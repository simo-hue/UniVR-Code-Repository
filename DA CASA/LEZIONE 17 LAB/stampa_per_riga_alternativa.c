#include <stdio.h>
#define NOME_FILE "test.txt"

int main(int argc, char const *argv[])
{
    FILE *fid;
    char carattere;

    fid = fopen(NOME_FILE, "r");

    if(fid){
        while(feof(fid) == 0){
            fscanf(fid, " %c", &carattere);
            if(carattere != '\n'){
                printf("%c", carattere);
            }else{
                printf("\n");
            }
        }
    }else{
        printf("\nErrore Nell'apertura del File \n\n");
    }
    

    fclose(fid);
    
    /* code */
    return 0;
}
