#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    FILE * fid_input;
    FILE * fid_output;

    fid_input = fopen(argv[1], "r");

    if(fid_input){
        fid_output = fopen(argv[2], "w");
        
        if(fid_output){
            char riga[100];
            while(!feof(fid_input)){
                fgets(riga, 100, fid_input);
                fprintf(fid_output, "%s", riga);
            }
            printf("\nFILE COPIATO CON SUCCESSO\n\n");
        }else{
            printf("\nERRORE APERTURA FILE PER COPIARE\n\n");
        }
    }else{
        printf("\nERRORE APERTURA FILE DA COPIARE\n\n");
    }



    /* code */
    return 0;
}
