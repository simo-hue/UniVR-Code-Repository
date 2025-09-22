#include <stdio.h>

int calcola(char *str, int *consonanti){
    int i = 0, vocali = 0;
    while(*(str + i) != '\0'){
        if(*(str + i) == 'a' || *(str + i) == 'e' || *(str + i) == 'i' || *(str + i) == 'o' || *(str + i) == 'u'){
            vocali++;
        }else{
            *(consonanti) += 1;
        }
        i++;
    }
    return vocali;
}

int main() {
    
    char str[12];   
    int consonanti = 0;

    printf("INSERISCI UNA STRINGA: ");
    scanf("%s", str);

    printf("%d VOCALI e %d CONSONANTI", calcola(str, &consonanti), consonanti);

    return 0;
}
