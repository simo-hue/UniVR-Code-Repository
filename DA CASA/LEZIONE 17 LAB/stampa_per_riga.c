#include <stdio.h>
#define NOME_FILE "test.txt"

int main(int argc, char const *argv[])
{
    FILE *fid;
    char riga[100];

    fid = fopen(NOME_FILE, "r");

    if(fid){
        while(feof(fid) == 0){
            fgets(riga, 100, fid);
            printf("\n%s", riga);
        }
    }else{
        printf("\nErrore Nell'apertura del File \n\n");
    }
    

    fclose(fid);
    
    /* code */
    return 0;
}
