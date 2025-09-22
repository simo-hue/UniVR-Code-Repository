#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fid;
    char tmp[200];
    int riga = 1;
    fid = fopen("FILE DI TESTO/testo_multi_linea.txt", "r");
    
    if(fid){
        while(!feof(fid)){
            printf("\n%d). RIGA: ", riga);
            fgets(tmp, 100, fid);
            printf("%s", tmp);
            printf("\n");
            riga++;
        }
        printf("\n");
        fclose(fid);
    }else{
        printf("\nERRORE APERTURA FILE\n"); 
    }
    /* code */
    return 0;
}