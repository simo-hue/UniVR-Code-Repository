#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fid;
    int inserimenti = 0;

    fid = fopen("valori.txt", "w+");
    
    if(fid){
        // SCRIVO SUL FILE:
        printf("\nINSERIRE CONTENUTO NEL FILE ( finisce con lo 0 ):\n");
        int num = 1;
        while(num > 0){
            scanf("%d", &num);
            if(num != 0){
                inserimenti++;
                fprintf(fid, "%d", num);
                fprintf(fid, "%s", "\n");
            }
        }
    }else{
        printf("\n\nERRORE DI APERTURA DEL FILE\n");
    }

    printf("\nHAI INSERITO %d NUMERI\n\n", inserimenti);

    fclose(fid);
    printf("\n\n");
    return 0;
}
