#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fid;
    char tmp;
    fid = fopen("FILE DI TESTO/da_leggere.txt", "r");
    
    if(fid){
        while(!feof(fid)){
            tmp = fgetc(fid);
            printf("%c", tmp);
        }
        printf("\n");
        fclose(fid);
    }else{
        printf("\nERRORE APERTURA FILE\n"); 
    }
    /* code */
    return 0;
}