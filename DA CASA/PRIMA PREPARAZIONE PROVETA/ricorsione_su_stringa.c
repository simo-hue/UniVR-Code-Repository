#include <stdlib.h>
#include <stdio.h>

int conta_caratteri(char str[51]);
int conta_maiuscoli(char str[51]);
int conta_minuscoli(char str[51]);
int conta_vocali_minuscole(char str[51]);
int conta_vocali_maiuscole(char str[51]);

int main(int argc, char const *argv[])
{
    char str[51];

    printf("INSERIRE UNA STRINGA: ");
    scanf("%s", str);

    printf("\n\nSTATISTICHE DELLA STRINGA:\n");
    printf("- N° CARATTERI TOTALI: %d\n", conta_caratteri(str));
    printf("- N° CARATTERI MINUSCOLI: %d\n", conta_minuscoli(str));
    printf("- N° CARATTERI MAIUSCOLI: %d\n", conta_maiuscoli(str));
    printf("- N° VOCALI MAIUSCOLE: %d\n", conta_vocali_minuscole(str));
    printf("- N° VOCALI MINUSCOLE: %d\n", conta_vocali_maiuscole(str));
    
    printf("\n\n");
    return 0;
}

int conta_caratteri(char *s){
    if(*s == '\0'){
        return 0;
    }else{
        s += 1;
        return 1 + conta_caratteri(s);
    }
}

int conta_maiuscoli(char *s){
    if(*s == '\0'){
        return 0;
    }else{
        if(*s < 91 && *s > 64){
            s += 1;
            return 1 + conta_maiuscoli(s);
        }else{
            s += 1;
            return 0 + conta_maiuscoli(s);
        }
    }
}

int conta_minuscoli(char *s){
    if(*s == '\0'){
        return 0;
    }else{
        if(*s < 123 && *s > 96){
            s += 1;
            return 1 + conta_minuscoli(s);
        }else{
            s += 1;
            return 0 + conta_minuscoli(s);
        }
    }
}

int conta_vocali_minuscole(char *s){
    if(*s == '\0'){
        return 0;
    }else{
        if(*s == 'A' || *s == 'E' || *s == 'I' || *s == 'O' || *s == 'U'){
            s += 1;
            return 1 + conta_vocali_minuscole(s);
        }else{
            s += 1;
            return 0 + conta_vocali_minuscole(s);
        }
    }
}

int conta_vocali_maiuscole(char *s){
    if(*s == '\0'){
        return 0;
    }else{
        if(*s == 'a' || *s == 'e' || *s == 'i' || *s == 'o' || *s == 'u'){
            s += 1;
            return 1 + conta_vocali_maiuscole(s);
        }else{
            s += 1;
            return 0 + conta_vocali_maiuscole(s);
        }
    }
}
