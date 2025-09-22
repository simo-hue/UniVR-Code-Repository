#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fid;
    int tmp, counter = 0, min, max;
    fid = fopen("FILE DI TESTO/per_intervallo.txt", "r");
    
    if(fid){
        printf("Inserire intervallo [min, max]: ");
        scanf("%d, %d", &min, &max);

        while(!feof(fid)){
            fscanf(fid, "%d", &tmp);
            if(tmp >= min && tmp <= max){
                counter++;
            }
        }
        printf("\n");
        fclose(fid);
    }else{
        printf("\nERRORE APERTURA FILE\n"); 
    }

    printf("\nCi sono %d numeri nell'intervallo [%d, %d]\n\n", counter, min, max);
    /* code */
    return 0;
}