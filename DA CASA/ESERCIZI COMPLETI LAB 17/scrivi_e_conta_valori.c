#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fid;
    int tmp;
    int counter = 0;
    fid = fopen("FILE DI TESTO/valori.txt", "w");
    
    if(fid){
        do
        {
            printf("inserire un numero: ");
            scanf("%d", &tmp);
            if(tmp != 0){
                fprintf(fid, "%d - ", tmp);
                counter++;
            }
        } while (!(tmp == 0));
        
        fprintf(fid, "Numeri inseriti -> %d\n", counter);

        fclose(fid);
    }else{
        printf("\nERRORE APERTURA FILE\n"); 
    }
    /* code */
    return 0;
}