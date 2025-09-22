#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void leggiFile(){
    FILE *p;
    p = fopen("FILE DI TESTO/lorem.txt", "r");
    
    if(p){
        char c;

        printf("\nCONTENUTO:\n");
        
        while(!feof(p)){
            fscanf(p, "%c", &c);
            printf("%c", c);
        }
        printf("\n");
        fclose(p);
    }else{
        printf("errore\n\n");
    }
}

void scriviFile(){
    FILE *p;
    p = fopen("FILE DI TESTO/lorem.txt", "w");
    char str[51];
    char line[100];
    
    if(p){
        int scelta;
        printf("\n1. Inserire una parola;\n2. Inserire una riga: ");
        scanf("%d", &scelta);

        switch (scelta)
        {
        case 1:
            
            printf("Inserire la parola: ");
            scanf("%s", str);

            fprintf(p, " %s", str);

            break;
        case 2:
            
            printf("Inserire la riga intera: ");
            scanf(" %[^\n]%*c", line);

            fprintf(p, "%s", line);

            break;
        
        default:
            break;
        }

        printf("\n");
        fclose(p);
    }else{
        printf("errore\n\n");
    }
}

void aggiungiFile(){
    FILE *p;
    p = fopen("FILE DI TESTO/lorem.txt", "a");
    char str[51];
    char line[100];
    
    if(p){
        int scelta;
        printf("\n1. Inserire una parola;\n2. Inserire una riga: ");
        scanf("%d", &scelta);

        switch (scelta)
        {
        case 1:
            
            printf("Inserire la parola: ");
            scanf("%s", str);

            fprintf(p, " %s", str);

            break;
        case 2:
            
            printf("Inserire la riga intera: ");
            scanf(" %[^\n]%*c", line);

            fprintf(p, "%s", line);

            break;
        
        default:
            break;
        }

        printf("\n");
        fclose(p);
    }else{
        printf("errore\n\n");
    }
}

int main(int argc, char const *argv[])
{
    FILE *fp;

    fp = fopen("FILE DI TESTO/lorem.txt", "r");

    if(fp){
        int sceltaM;
        do
        {
            printf("\n1. Leggere il file;\n2. Aggiungere in fondo al file di testo;\n3. Sovrascrivere il file;\n");
            scanf("%d", &sceltaM);

            switch (sceltaM)
            {
            case 1:
                leggiFile();
                break;
            case 2:
                aggiungiFile();
                break;
            case 3:
                scriviFile();
                break;
            
            default:
                break;
            }
        } while ((sceltaM <= 3 && sceltaM >= 1));
        

        fclose(fp);
    }else{
        printf("ERRORE\n\n");
    }
    
    /* code */
    return 0;
}
