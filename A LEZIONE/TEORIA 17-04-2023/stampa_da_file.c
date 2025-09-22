#include <stdio.h>

int main(int argc, char const *argv[])
{
    FILE *file_spec;
    int n;
    file_spec = fopen("numeri.txt", "r");

    if(file_spec){
        do
        {
            fscanf(file_spec, "%d", &n);
            printf("%d - ", n);
        } while (!feof(file_spec));
        
    }else{
        printf("\nERRORE\n");
    }

    fclose(file_spec);
    
    /* code */
    return 0;
}
