#include <stdio.h>
#include <string.h>

void swap(char *a, char *b) {
    char temp = *a;
    *a = *b;
    *b = temp;
}

void print_anagrams(char *str, int start, int end) {
    if (start == end) {
        printf("%s\n", str);
    } else {
        for (int i = start; i <= end; i++) {
            swap(str + start, str + i);
            print_anagrams(str, start + 1, end);
            swap(str + start, str + i);
        }
    }
}

int main() {
    char str[100];

    printf("Inserisci una parola: ");
    scanf("%s", str);

    printf("Gli anagrammi di %s sono:\n", str);
    print_anagrams(str, 0, strlen(str) - 1);

    return 0;
}
