#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fid;
    char tmp;
    // inizializzo i contatori a 0
    int cCaratteri = 0, cMaiusc = 0, cMinusc = 0, cRighe = 0;
    fid = fopen("FILE DI TESTO/per_caratteristiche.txt", "r");
    
    if(fid){
        printf("\nFILE APERTO\n"); 
        while(!feof(fid)){
            tmp = fgetc(fid);
            cCaratteri++;
            if(tmp >= 65 && tmp <= 90){ // è una lettera maiusscola
                cMaiusc++;
            }else if(tmp >= 97 && tmp <= 122){ // è una lettera minuscola
                cMinusc++;
            } else if(tmp == '\n'){ // è un invio
                cRighe++;
            }
        }
        printf("\n");
        fclose(fid);
    }else{
        printf("\nERRORE APERTURA FILE\n"); 
    }

    printf("\n- RIGHE -> %d\n- MAIUSCOLE -> %d\n- MINUSCOLE -> %d\n- CARATTERI TOTALI -> %d\n", cRighe, cMaiusc, cMinusc, cCaratteri); 

    /* code */
    return 0;
}