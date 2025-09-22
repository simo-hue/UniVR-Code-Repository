#include <stdio.h>
#include <string.h>

int reverse_string(char str[], int len);

int main() {
    char str[100];
    int len;
    printf("Inserisci una sequenza di caratteri: ");
    scanf("%s", str);
    len = strlen(str);
    printf("La sequenza invertita è: ");
    reverse_string(str, len);
    printf("\nNumero di caratteri inseriti: %d\n", len);
    return 0;
}

int reverse_string(char str[], int len) {
    if (len == 0) {
        return 0;
    } else {
        printf("%c", str[len - 1]);
        return 1 + reverse_string(str, len - 1);
    }
}
