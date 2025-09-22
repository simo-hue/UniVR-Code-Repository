#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fid, *fid_res;
    int n, tmp, inserimenti = 0;
    fid = fopen("FILE DI TESTO/input_matrice.txt", "r");
    
    if(fid){
        printf("Inserire grandezza della matrice: ");
        scanf("%d", &n);

        int v[n * n], d = 0;

        fid_res = fopen("FILE DI TESTO/result_matrice.txt", "w");
        if(fid_res){
            while(inserimenti < n * n){
                if(fscanf(fid, "%d", &tmp) != 1) break;
                v[d] = tmp;
                inserimenti++;
                d++;
            }
            d = 0;
            for(int i = 0; i < n; i++){
                for(int j = 0; j < n; j++){
                    fprintf(fid_res, "%3d", v[d]);
                    d++;
                }
                fprintf(fid_res, "\n");
            }

            fclose(fid_res);
        }
        else
        {
            printf("\nERRORE SCRITTURA FILE\n"); 
        }
        fclose(fid);
    }
    else{
        printf("\nERRORE APERTURA FILE\n");
    }
    return 0;
}
