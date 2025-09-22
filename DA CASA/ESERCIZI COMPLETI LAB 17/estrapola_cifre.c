#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *fid;

    char tmp[15];

    fid = fopen("FILE DI TESTO/solo_cifre.txt", "r");

    if(fid){
        while(fgets(tmp, 15, fid)){
            // acquisisco il vettore massimo completo
            int conta = 0;
            // Scompongo il vettore per vedere se devo stampare qualcosa
            for(int i = 0; tmp[i] != '\0'; i++){
                if(tmp[i] >= '0' && tmp[i] <= '9'){
                    printf("%c", tmp[i]);
                    conta++;
                }
            }
            if(conta > 0){
                printf("\n");
            }
        }
        fclose(fid);
    }else{
        printf("ERRORE\n");
    }
    
    
    /* code */
    return 0;
}
