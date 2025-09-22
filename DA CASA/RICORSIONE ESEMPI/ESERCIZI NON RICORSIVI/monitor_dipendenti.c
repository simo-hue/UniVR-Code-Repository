#include <stdio.h>
#include <string.h>

FILE *fid;

void cercaOreLavorate(){
    char codice_lavoratore[31];
    char matricola[31];
    int passaggi = 0, crf;
    int max, min = 24 * 60, ora, minuto, tempo;

    fid = fopen("file_passaggi.txt", "r");
    char riga[100];

    printf("\nINSERIRE CODICE LAVORATORE: ");
    scanf("%s", codice_lavoratore);

    if(fid){
        while(!fgets(riga, 100, fid)){
            sscanf(riga, "%d %d %s", &ora, &minuto, matricola);
            crf = strcmp(codice_lavoratore, matricola);
            if(crf == 0){
                if(tempo < min){
                    min = tempo;
                }else{
                    max = tempo;
                }
                passaggi++;
            }
        }
    }else{
        printf("ERRORE\n\n");
    }

        printf("Il dipendente %s ha lavorato %d minuti\n", matricola, max - min);
    
}

// LEGGE RIGHE NEL FILE E LE STAMPA:
void mostraLog(){
    fid = fopen("file_passaggi.txt", "r");
    char riga[100];

    if(fid){
        while(!feof(fid)){
            fgets(riga, 100, fid);
            printf("%s", riga);
        }
    }else{
        printf("ERRORE\n\n");
    }
}

// CONTA LE RIGHE NEL FILE E LE RESTITUISCE:
int nPassaggi(){
    fid = fopen("file_passaggi.txt", "r");
    int counter = 0;
    char riga[100];

    while(!feof(fid)){
        fgets(riga, 100, fid);
        counter++;
    }

    fclose(fid);

    return counter;
}

int main(int argc, char const *argv[])
{
    int scelta;

    while(scelta != 4){
        printf("\n\n\n");
        printf("\n1) Guardare i Vari Passaggi registrati;\n2) Cercare ore lavorate ( per dipendente);\n3) Numeri passaggi registrati;\n4) Esci\n");
        scanf("%d", &scelta);
        
        switch (scelta)
        {
        case 1:
            mostraLog();
            break;
        case 2:
            cercaOreLavorate();
            break;
        case 3:
            printf("\n\nCI SONO STATI %d PASSAGGI\n\n", nPassaggi());
            break;
        case 4:
            return 0;
            break;
        default:
            break;
        }
    }

    /* code */
    return 0;
}
