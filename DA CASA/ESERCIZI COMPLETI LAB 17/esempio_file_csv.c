#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define dim 5

typedef struct biblioteca
{
    int codice;
    char denominazione[100];
    char comune[100];
    char provincia[3];
    char regione[100];
} biblioteca;

int main(int argc, char const *argv[])
{
    FILE *fid;
    char nome_comune[30];
    char tmp[30]; // Per fixare errore in salvataggio
    char riga[300];
    char *sp; // mi serve da separatore
    int counter = 0; // quanti risultati trova

    fid = fopen("FILE CSV/primo_es.csv", "r");

    if (fid != NULL) {
        printf("INSERIRE IL NOME DEL COMUNE: ");
        scanf("%s", nome_comune); 
        
        biblioteca b; // possibili biblioteche

        while (fgets(riga, 300, fid)) {

            // Mi salvo il codice:
            sp = strtok(riga, ";");
            b.codice = atoi(sp);
            printf("%d - ", b.codice);

            // Mi salvo la denominazione:
            sp = strtok(NULL, ";");
            strcpy(b.denominazione, sp);
            printf("%s", b.denominazione);

            // Mi salvo il comune e conto se uguale alla ricerca dell'utente:
            sp = strtok(NULL, ";");
            strcpy(b.comune, sp);
            if (strcmp(b.comune, nome_comune) == 0) {
                counter++;
            }

            // Mi salvo la Provincia:
            sp = strtok(NULL, ";");
            strcpy(b.provincia, sp);

            // Mi salvo la Regione:
            sp = strtok(NULL, ";");
            strcpy(b.regione, sp);
        }
        
        printf("\n CI SONO %d BIBLIOTECHE NEL COMUNE DI %s", counter, nome_comune);       
        fclose(fid);
    } else {
        printf("\nERRORE\n");
    }
    
    return 0;
}
