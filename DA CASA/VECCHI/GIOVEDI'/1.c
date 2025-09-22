#include <stdio.h>
#include <stdbool.h>

typedef struct time
{
    int ora;
    int minuti;
    int secondi;
}time;

void insertTime(time v);
bool checkTime(struct time t);

int main(int argc, char const *argv[])
{
    time v1, v2; // Vettore di tipo struct time
    
    insertTime(v1); // Popolo l'array
    insertTime(v2); // Popolo l'array

    return 0;
}

void insertTime(time v){
        do
        {
            printf("\n Inserire data: ");
            scanf("%d:%d:%d", &v.minuti, &v.minuti, &v.secondi);
            if((v.ora >= 0 && v.ora <= 23) || (v.minuti >= 0 && v.minuti <= 59) || (v.secondi >= 0 && v.secondi <= 59)){
                printf("\nERRORE\n");   
        }
        } while (checkTime(v) != 1);
}

bool checkTime(struct time t){
    int ok = 0;
    // FAccio controllo
    if((t.ora >= 0 && t.ora <= 23) && (t.minuti >= 0 && t.minuti <= 59) && (t.secondi >= 0 && t.secondi <= 59)){
        ok = 1;
    }
    return ok;
    
}

