#include <stdio.h>
#include <stdlib.h>

#define MAX_LENGTH 500

void stampaFile(char *filename){
    
    FILE *fp = fopen(filename, "r");
    char stringa[MAX_LENGTH];

    if(fp){
            while (fgets(stringa, MAX_LENGTH, fp))
            {
                printf("%s", stringa);
            }
            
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
