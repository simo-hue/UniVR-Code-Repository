#include <stdio.h>
#include <string.h>
#define FNAME "esempio.txt"
#define MAXS 15
#define SOGLIA 3

// prototipi
int conta(char *, int *);
void trova(FILE *);

int main() {
    FILE *fp;

    fp = fopen(FNAME, "r");
    if (fp) {
        trova(fp);

        fclose(fp);
    } else
        printf("Errore di apertura del file\n");
    return 0;
}

// cerca nel file fp le parole con almeno 3 vocali di cui almeno una a e le stampa
void trova(FILE *fp) {
    char p[MAXS + 1];
    int counterA = 0, vocali;

    fscanf(fp, "%s", p);
    while (!feof(fp)) {
        counterA = 0;
        vocali = conta(p, &counterA);
        
        //printf("Dentro %s | %d vocali e %d a presenti\n", p, vocali, counterA);
        
        if( vocali >= 3 && counterA >= 1){
            printf("\n%s", p);
        }

        fscanf(fp, "%s", p);
    }
}

// conta - RICORSIVA - quante vocali ci sono in s e inserisce nella variabile num quante di queste sono 'a'
int conta(char *s, int *numa) {
    if(*(s) != '\0'){
        switch (*(s))
        {
        case 'a':
            *(numa) += 1;
            return 1 + conta(s + 1, numa);
            break;
        case 'e':
            return 1 + conta(s + 1, numa);
            break;
        case 'i':
            return 1 + conta(s + 1, numa);
            break;
        case 'o':
            return 1 + conta(s + 1, numa);
            break;
        case 'u':
            return 1 + conta(s + 1, numa);
            break;
        default:
            return 0 + conta(s + 1, numa);
            break;
        }
    }else{
        return 0;
    }
}
