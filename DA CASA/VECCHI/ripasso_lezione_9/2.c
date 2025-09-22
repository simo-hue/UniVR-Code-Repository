#include <stdio.h>


int main(int argc, char const *argv[])
{
    int v[5];
    for(int i = 0; i < 5; i++){
        scanf("%d", &v[i]);
    }

    int da, a, ripetizioni = 0, ok = 1;
    printf("da  ");
    scanf("%d", &da);
    printf("a  ");
    scanf("%d", &a);
    // CERCO OCCORRENZE
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            if(v[i] == v[j]){
                ripetizioni = 1;
            }
        }
    }
    //
    for(int j = 0; j < 5; j++){
        printf("%d", v[j]);    
    }
    // SE NON CI SONO RIPETIZIONI ALLORA CONTROLLO
    if(ripetizioni == 0){
        for(int j = 0; j < 5; j++){
            if(v[j] < da || v[j] > a){
                ok = 0;
            }
        }
    } else
    {
        ok = 0;
    }
    
    //
    printf("%3d", ok);
    return 0;
}