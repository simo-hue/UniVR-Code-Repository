#include <stdio.h>
#include <stdlib.h>

void inserisciCifre(char *stringa){
    int i = 0;

    while (*(stringa + i))
    {
        if(*(stringa + i) == 'a' || *(stringa + i) == 'A'){
            *(stringa + i) = '1';
        } else if(*(stringa + i) == 'e' || *(stringa + i) == 'E'){
            *(stringa + i) = '2';
        }else if(*(stringa + i) == 'i' || *(stringa + i) == 'I'){
            *(stringa + i) = '3';
        }else if(*(stringa + i) == 'o' || *(stringa + i) == 'O'){
            *(stringa + i) = '4';
        }else if(*(stringa + i) == 'u' || *(stringa + i) == 'U'){
            *(stringa + i) = '5';
        }

        i++;
    }
    
}

int somma(char *str){
    int i = 0;
    int sum = 0;

    while (*(str + i))
    {
        if(*(str + i) >= '0' && *(str + i) <= '9'){
            sum += *(str + i) - 48;
        }
        i++;
    }
    return sum;
}

int main(int argc, char const *argv[])
{
    char *str = (char *)malloc(sizeof(char) * 21);
    
    printf("INSERIRE LA STRINGA: ");
    scanf("%s", str);

    printf("\n%s\n", str);

    inserisciCifre(str);

    printf("\n%s\n", str);

    printf("SOMMA -> %d\n\n", somma(str));
    /* code */
    return 0;
}
