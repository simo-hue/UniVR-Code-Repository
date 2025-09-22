#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    FILE *fp;
    int counter = 1;
    fp = fopen("/Users/simo/Desktop/CODING/C /UNI/PREPARAZIONE ESAME/PRIMA SIMULAZIONE/FILE DI TESTO/testo casuale.txt", "r");

    if(fp){
        char riga[101];

        while (fgets(riga, 101, fp))
        {
            printf("\nRIGA %d:\n%s\n", counter, riga);
            counter++;
        }
        
        fclose(fp);
    }else{
        printf("ERRORE APERTURA FILE\n\n");
    }

    return 0;
}
