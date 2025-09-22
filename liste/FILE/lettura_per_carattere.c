#include <stdio.h>
#include <stdlib.h>

#define MAX_LENGTH 100

void stampaFile(char *filename){
    char c;
    FILE *fp = fopen(filename, "r");

    if(fp){
        c = fgetc(fp);
        while (!feof(fp))
        {
            printf("%c", c);
            c = fgetc(fp);
        }
        fclose(fp);
    }else{
        printf("\nERRORE APERTURA FILE\n");
    }
}

int main(int argc, char const *argv[])
{
    char parola[MAX_LENGTH] = "DI TESTO/esempio.txt";
    
    stampaFile(parola);

    /* code */
    return 0;
}
