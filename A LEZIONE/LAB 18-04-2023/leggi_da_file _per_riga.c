#include <stdio.h>

int main(int argc, char const *argv[])
{
    char nome_file[100];
    FILE *fid;
    char tmp;

    printf("INSERIRE IL NOME DEL FILE DA CREAREA O LEGGERE: ");
    scanf("%s", nome_file);

    fid = fopen(nome_file, "r");
    
    if(fid){
        printf("\nCONTENUTO NEL FILE:\n");
        do {
            tmp=fgetc(fid);
            printf("%c", tmp);
	    } while(tmp!=EOF);
    }else{
        printf("\n\nERRORE DI APERTURA DEL FILE\n");
    }

    fclose(fid);
    printf("\n\n");
    return 0;
}
