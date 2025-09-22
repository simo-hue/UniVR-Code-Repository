/*
   Data una sequenza di caratteri, stampare a video solo le vocali (il carattere # termina la sequenza).
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(int argc, char const *argv[])
{
    char vocali[5] = {'a', 'e', 'i', 'o', 'u'};
    char str[200];
    int nVocali = 0;
    printf("Inserisci una stringa (senza spazi):\t");
    scanf("%s", str);

    for (int i = 0; i < strlen(str); i++)
    {
        for (int j = 0; j < strlen(str); j++)
        {
            if (tolower(str[i]) == vocali[j])
            {
                
                nVocali++;
            }
            
        }
        
    }
    
    printf("Ho trovato %d vocali\n", nVocali);

    


    return 0;
}
