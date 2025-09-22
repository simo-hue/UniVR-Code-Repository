#include <stdio.h>
#define N 10
int main(int argc, char const *argv[])
{             //0  1  2  3  4  5  6  7  8  9
    int v[N] = {0, 1, 2, 3, 3, 5, 6, 7, 7, 8};
    int a, b;
    scanf("Inserire a e poi b:  ");
    scanf("%d %d", &a, &b);
    // CONTROLLO SE CI SONO I VALORI [a,b]
    int c = 0, r;
    r = b - a + 1;
    for(int i = 0; i < N; i++){
        if(v[i+a] >= a && v[i+a] <= b){
                c++;
                printf("%d", v[i+a]);
        }
    }
    // CERCO SE CI SONO OCCORRENZE
    int s = 1;
    for(int i = a; i < b; i++){
        for(int j = i+1; j < b; j++){
            if(v[i] == v[j]){
                s = 0;
            }
        }
    }    
    // FACCIO IL CONTROLLO PRIMA DI STAMPARE
    if(c == r && s == 1){
        printf("SI");
    }else{
        printf("NO");
    }
    return 0;
}
