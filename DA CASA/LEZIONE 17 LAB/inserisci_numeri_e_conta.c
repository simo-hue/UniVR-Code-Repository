#include <stdio.h>

int main(int argc, char const *argv[])
{
    int counter = 0;
    int cTemporaneo;
    FILE *fid;

    fid = fopen("valori.txt", "w");

    if(fid){
        scanf("%d", &cTemporaneo);
        while (cTemporaneo != 0)
        {
            if(cTemporaneo > 0 && cTemporaneo <= 9){
                fprintf(fid, "%d ", cTemporaneo);
                counter++;
                scanf("%d", &cTemporaneo);
            }
        }
        if(cTemporaneo == 0){
                fprintf(fid, "\n Hai inserito %d numeri", counter);
            }
    }else{
        printf("\nERRORE\n\n");
    }
    
    
    /* code */
    return 0;
}
