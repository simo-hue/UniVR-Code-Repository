#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    FILE *fid;

    fid = fopen("esempio.txt", "r");

    if(fid){
        char str[100];

        while(!feof(fid)){
            fscanf(fid, "%s", str);

            for(int i = 0; i < 100 && str[i] != '\0'; i++){
                if(str[i] <= '9' && str[i] >= '0'){
                    printf("%c", str[i]);
                }
            }
            printf("\n");
        }

        fclose(fid);
    }else{
        printf("1n1n");
    }
    

    return 0;
}
