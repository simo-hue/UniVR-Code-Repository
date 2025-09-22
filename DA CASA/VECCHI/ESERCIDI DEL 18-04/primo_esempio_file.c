#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fid;
    char tmp;
    fid = fopen("esempio.txt", "r");
    
    if(fid){
        printf("\n\nFILE APERTO CORRETTAMENTE, ECCONE IL CONTENUTO:\n");

        printf("\nECCO IL CONTENUTO DEL FILE: \n");
        while (tmp != EOF)
        {
            tmp=fgetc(fid);
            printf("%c", tmp);
        }
        
    }else{
        printf("\n\nERRORE DI APERTURA DEL FILE\n");
    }


    fclose(fid);
    /* code */
    return 0;
}
