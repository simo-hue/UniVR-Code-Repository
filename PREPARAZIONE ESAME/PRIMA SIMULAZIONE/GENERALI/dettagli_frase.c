#include <stdio.h>
#include <stdlib.h>

void stats(int *counter, int *vocali, int *consonanti, int *cifre, char *str){
    int index = 0;
    while(str[index]){
        (*counter)++;

        if(str[index] >= '0' && str[index] <= '9'){
            (*cifre)++;
        } else if(str[index] == 'a' || str[index] == 'e' || str[index] == 'i' || str[index] == 'o' || str[index] == 'u'){
            (*vocali)++;
        } else{
            (*consonanti)++;
        }
        index++;
    }
}

int main() {
    int lunghezza = 0, vocali = 0, consonanti = 0, numeri = 0;
    char str[101];
    
    printf("INSERIRE UNA FRASE: ");
    fgets(str, sizeof(str), stdin);

    stats(&lunghezza, &vocali, &consonanti, &numeri, str);

    printf("\nLUNGHEZZA -> %d\n\nCONSONANTI -> %d\n\nVOCALI -> %d\n\nCIFRE -> %d\n\n", lunghezza -1, consonanti, vocali, numeri);

    return 0;
}
