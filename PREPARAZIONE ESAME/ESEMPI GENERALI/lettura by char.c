#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    FILE *fp;

    fp = fopen("/Users/simo/Desktop/CODING/C /UNI/PREPARAZIONE ESAME/ESEMPI GENERALI/CARTELLA FILE/esempio.txt", "r");

    char c;

    if(fp){
        while(!feof(fp)){
            c = fgetc(fp);
            printf("%c", c);
        }    
    }    
    
    
    /* code */
    return 0;
}
