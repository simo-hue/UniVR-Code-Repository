#include <stdlib.h>
#include <stdio.h>

void somme_ricorsive(int v[], int dim, int pos){
    if(pos == dim - 3){ // Se è nella posizione dim - 2 - 1
    printf("]\n\n");
    }else{ // Altrimenti
        if(v[pos] == v[pos + 1] + v[pos + 2]){
            printf("%d,", v[pos]);
            pos += 1;
            somme_ricorsive(v, dim, pos);
        }else{
            pos += 1;
            somme_ricorsive(v, dim, pos);
        }
    }
}

int main(int argc, char const *argv[])
{
    int v[] = {5, 6, 4, 2, 1, 1, 3, 1};
    
    printf("[");
    somme_ricorsive(v, 10, 0);

    /* code */
    return 0;
}
