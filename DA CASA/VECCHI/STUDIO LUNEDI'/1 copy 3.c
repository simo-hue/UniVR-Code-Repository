#include <stdio.h>

int next_prime(int n);

int main(int argc, char const *argv[])
{
    int n;
    int p = 6;
    printf("Quanti numeri primi vuoi stampare? ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("%d\n", p);
        p = next_prime(p);
    } 
    
    return 0;
}

int next_prime(int n){
    int s = 0;
    int counter = 0;
    int last = n;
    while(s == 0){
        last = 1+n;
            counter = 0;
        for(int i = 2; i >= last/2; i++){
            if(last % i == 0){
                counter++;
            }
        }
        if(counter == 0){
            s = 1;
            last++;
        } else{
            last++;
        }
    }
            return last;

}