#include <stdio.h>

int quadrato(int n){
    return n * n;
}

int main(int argc, char const *argv[])
{
    int numeroIstantaneo, counter = 0;
    FILE *fid;

    fid = fopen("test.txt", "r");

    if(fid){
        printf("\nFILE APERTO CON SUCCESSO\n\n"); 
        fscanf(fid, "%d", &numeroIstantaneo);
        while (!feof(fid))
        {
            for(int i = 1; i < numeroIstantaneo / 2; i++){
                if(quadrato(i) == numeroIstantaneo){
                    counter++;
                    i = numeroIstantaneo;
                }
            }
            fscanf(fid, "%d", &numeroIstantaneo);
        }
        

    }else{
        printf("\nERRORE IN APERTURA DEL FILE\n\n"); 
    }

    fclose(fid);
    
    printf("\nCI SONO BEN %d QUADRATI PERFETTI\n\n  ", counter);
    
    /* code */
    return 0;
}
