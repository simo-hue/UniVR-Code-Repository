#include <stdio.h>
#include <stdlib.h>

int buffa(int n){
    if(n <= 3){ // PREDEFINITI
        return 1;
    }else{ // ALTRIMENTI
        return buffa(n - 1) + buffa(n - 3);
    }
}

int main() {

    printf("%d\n\n", buffa(8));

    return 0;
}
