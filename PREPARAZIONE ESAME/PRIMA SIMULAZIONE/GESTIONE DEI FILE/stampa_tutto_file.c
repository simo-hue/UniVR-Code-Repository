#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    FILE *fp;

    fp = fopen("/Users/simo/Desktop/CODING/C /UNI/PREPARAZIONE ESAME/PRIMA SIMULAZIONE/FILE DI TESTO/testo casuale.txt", "r");

    if(fp){
        char riga[100];
        while(fgets(riga, 100, fp)){
            printf("%s", riga);
        }
        fclose(fp);
    }else{
        printf("ERRORE APERTURA FILE\n\n");
    }

    return 0;
}
