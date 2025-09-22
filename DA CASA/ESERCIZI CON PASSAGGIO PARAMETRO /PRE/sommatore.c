#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int sum = 0;
    printf("\n\n");
    for(int i = 1; i < argc; i++){
        int tmp = atoi(argv[i]);
        if(i != argc - 1){
            printf("%d + ", atoi(argv[i]));
        }else{
            printf("%d ", atoi(argv[i]));
        }
        sum += tmp;
    }

    printf("= %d\n\n", sum);
    /* code */
    return 0;
}
