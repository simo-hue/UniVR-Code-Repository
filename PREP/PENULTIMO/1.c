#include <stdio.h>

void shifta(int *v, int dimensione, int posizione){
    if(posizione == dimensione - 1){
        return;
    }else{
        int tmp = *(v + posizione);
        *(v + posizione) = *(v + posizione + 1);
        *(v + posizione + 1) = tmp;
        return shifta(v, dimensione, posizione + 1);
    }
}

int massimo(int *v, int dimensione){
    int max = *(v);

    if(dimensione - 1 == 0){
        return max;
    }else{
        if(max > massimo(v + 1, dimensione - 1)){
            return max;
        }
        return massimo(v + 1, dimensione - 1);
    }
}

int main(int argc, char const *argv[])
{
    int v[5] = {3, 2 , 5, 6, 1};
    int n;

    for(int i = 0; i < 5; i++){
        printf("%d ", v[i]);
    }

    printf("\n");

    printf("%d\n", massimo(v, 5));

    return 0;
}
