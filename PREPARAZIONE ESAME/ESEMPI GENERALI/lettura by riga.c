#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    char riga[100];
    
    FILE *fp;

    fp = fopen("/Users/simo/Desktop/CODING/C /UNI/PREPARAZIONE ESAME/ESEMPI GENERALI/CARTELLA FILE/esempio.txt", "r");
    
    if(fp){
        while (fgets(riga, 100, fp))
        {
            printf("%s", riga);
        }
        
    }
    
    /* code */
    return 0;
}
