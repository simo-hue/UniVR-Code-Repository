#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE * fid;

    fid = fopen("numeri.txt", "a");

    for(int i = 0; i < 10; i++){
        fprintf(fid, "%d\n", i + 1);
    }
    
    /* code */
    return 0;
}
