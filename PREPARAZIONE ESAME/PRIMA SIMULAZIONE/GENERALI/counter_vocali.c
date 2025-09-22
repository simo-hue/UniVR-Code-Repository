#include <stdio.h>
#include <stdlib.h>
int main() {
    
    char str[51];
    int counter = 0;

    printf("INSERIRE UNA STRINGA: ");
    scanf("%s", str);

    for(int i = 0; str[i] != '\0'; i++){
        switch (str[i])
        {
        case 'a':
            counter++;
            break;
        case 'e':
            counter++;
            break;
        case 'i':
            counter++;
            break;
        case 'o':
            counter++;
            break;
        case 'u':
            counter++;
            break;
        case 'A':
            counter++;
            break;
        case 'E':
            counter++;
            break;
        case 'I':
            counter++;
            break;
        case 'O':
            counter++;
            break;
        case 'U':
            counter++;
            break;
        default:
            break;
        }
    }

    printf("\n %d\n\n", counter);

    return 0;
}
