#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    FILE *fp;

    fp = fopen("/Users/simo/Desktop/CODING/C /UNI/PREPARAZIONE ESAME/PRIMA SIMULAZIONE/FILE DI TESTO/testo casuale.txt", "r");

    if(fp){
        char carattere;
        while(!feof(fp)){
            carattere = fgetc(fp);
            if(carattere == 'a' || carattere == 'e' || carattere == 'o' || carattere == 'i' || carattere == 'u'){
                printf("%c ", carattere);
            }
        }
        fclose(fp);
    }else{
        printf("ERRORE APERTURA FILE\n\n");
    }

    return 0;
}
