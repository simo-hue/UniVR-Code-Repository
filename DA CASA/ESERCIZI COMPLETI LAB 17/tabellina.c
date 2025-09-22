#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fid;
    int num;
    fid = fopen("FILE DI TESTO/tabellina.txt", "w");
    
    if(fid){
        printf("[1:x], inserire x: ");
        scanf("%d", &num);

            for(int i = 1; i <= num; i++){
                for(int j = 1; j <= 10; j++){
                    fprintf(fid, "%4d", j * i);
                }
                fprintf(fid, "\n");
            }

        printf("\n");
        fclose(fid);
    }else{
        printf("\nERRORE APERTURA FILE\n"); 
    }
    /* code */
    return 0;
}