#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    FILE *fid;

    fid = fopen("input.txt", "r");

    char riga[100];

    if(fid){
        while(!feof(fid)){
            fgets(riga, sizeof(riga), fid);
            printf("%s", riga);
        }
    }
    printf("\n");
    /* code */
    return 0;
}
