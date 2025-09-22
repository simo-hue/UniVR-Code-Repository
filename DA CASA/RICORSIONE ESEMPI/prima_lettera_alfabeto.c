#include <stdio.h>
#include <string.h>

char primaLettera(char s[31], char lettera, int len) {
    if (len == 0) {
        return lettera;
    } else {
        if (s[len-1] < lettera) {
            lettera = s[len-1];
        }
        return primaLettera(s, lettera, --len);
    }
}

int main(int argc, char const *argv[]) {
    char str[31];
    int lunghezza;

    scanf("%s", str);

    lunghezza = strlen(str);

    printf("%c\n", primaLettera(str, str[0], lunghezza));
    
    return 0;
}
