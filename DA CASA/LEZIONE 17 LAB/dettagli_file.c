#include <stdio.h>

int main(int argc, char const *argv[])
{
    int cTab = 0, cSpazi = 0, cRighe = 0;
    char carattereCorrente;
    FILE *fid;

    fid = fopen("dettagli_file.txt", "r");

    if(fid){

        while ((!feof(fid))){
            printf("SONO QUI\n");
            fscanf(fid, " %c", &carattereCorrente);
            if(carattereCorrente == 10){
                cRighe++;
            } else if(carattereCorrente == 40){
                cSpazi++;
            } else if(carattereCorrente == 9){
                cTab++;
            }
        };
        
    }else{
        printf("\nERRORE APERTURA DEL FILE\n\n");
    }

    // STAMPO I DATI RACCOLTI: 
    printf("\n\nDATI DEL FILE INSERITO:\n1) SPAZI: %d;\n2) TABULAZIONI: %d;\n3) RIGHE: %d;\n\n\n", cSpazi, cTab, cRighe);
    
    
    /* code */
    return 0;
}
