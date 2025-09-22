#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define dim_riga 101


int main(int argc, char const *argv[])
{
    FILE *fp;
    int len_minima = -1;
    char parola[dim_riga];
    char parolaMinima[dim_riga];

    fp = fopen("FILE/random_test.txt", "r");    
    
    if(fp){
        while (!feof(fp))
        {
            fscanf(fp, "%s", parola);
            
            if(len_minima == -1){
                len_minima = strlen(parola);
            }else{
                if(strlen(parola) < len_minima){
                    len_minima = strlen(parola);
                    strcpy(parolaMinima, parola);
                }
            }

        }

        printf("Parola minima ha lunghezza %d ed è %s\n\n", len_minima, parolaMinima);
        
    }
    /* code */
    return 0;
}
