#include <stdio.h>
#include <string.h>
#define dim 51

void modificaStringa(char completa[dim], char sottoStringa[dim]){
    int lenC = strlen(completa), lenS = strlen(sottoStringa);
    int trovato = 0;
    for(int i = 0; i < lenC && !trovato; i++){
        if(completa[i] != '*'){
            trovato = 1;
            for(int j = 0; j < lenS && trovato; j++){
                if(completa[i+j] != sottoStringa[j]){
                    trovato = 0;
                }
            }
            if(trovato){
                for(int j = 0; j < lenS; j++){
                    completa[i + j] = '*';
                }
                trovato = 0;
            }
        }
    }
}

int main(int argc, char const *argv[])
{
    char c[dim], sottoStringa[dim];

    fgets(c, dim, stdin);
    c[strcspn(c, "\n")] = '\0';
    fgets(sottoStringa, dim, stdin);
    sottoStringa[strcspn(sottoStringa, "\n")] = '\0';

    printf("\nINPUT ORIGINALE: %s\n", c);

    modificaStringa(c, sottoStringa); 

    printf("\nOUTPUT MODIFICATO: %s\n", c);

    return 0;
}
