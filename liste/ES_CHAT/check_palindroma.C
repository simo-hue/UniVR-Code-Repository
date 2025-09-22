#include <stdio.h>

int palindroma(char *str, int dim, int pos) {
    if (pos >= dim / 2)
        return 1;
    else {
        if (str[0] == str[dim - 1 - pos]) {
            return palindroma(str + 1, dim, pos + 1);
        } else {
            return 0;
        }
    }
}

int main() {
    char stringa[] = "radar";
    int dimensione = sizeof(stringa) - 1;  // -1 per escludere il carattere terminatore '\0'

    if (palindroma(stringa, dimensione, 0))
        printf("La stringa è palindroma.\n");
    else
        printf("La stringa non è palindroma.\n");

    return 0;
}
