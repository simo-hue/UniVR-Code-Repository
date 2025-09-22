#include <stdio.h>

typedef struct time
    {
        int ora;
        int minuti;
        int secondi;
    }time;

int check(time t1);
time acquisisci();
time elapsed_time();

int main(int argc, char const *argv[])
{
    time t1, t2;
    // ACQUISISCO 
    t1 = acquisisci(t1);
    t2 = acquisisci(t2);
    printf("Ora sono validi: ");
    /* code */
    return 0;
}
// INSERISCE DATI NELLA STRUCT
time acquisisci(time t1){
    int ok = 0;
    do
    {
        scanf("%d:%d:%d", &t1.ora, &t1.minuti, &t1.secondi);
        ok = check(t1);
    } while (ok == 0);

    return t1;
}
// CONTROLLA CHE SIA VALIDO IL TEMPO
int check(time t1){
    int si;
    if(t1.ora >= 0 && t1.ora < 24){
        if(t1.minuti >= 0 && t1.minuti < 60){
            if(t1.secondi >= 0 && t1.secondi < 60){
                si = 1;
            }
        }
    }else{
        si = 0;
    }
    return si;
}
//
time elapsed_time(){
    
}