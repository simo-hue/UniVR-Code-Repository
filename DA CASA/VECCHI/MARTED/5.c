#include <stdio.h>
#define dim 2
struct date{
    int anno;
    int mese;
    int giorno;
};
struct ore{
    int hour;
    int minutes;
    int seconds;
};
typedef struct meteo{
    struct date data;
    struct ore ora;
    float temperatura;
    float pressione;
    float umidità;
    float pioggia;    
}meteo;
struct archivio{
    meteo v[dim];
};
void stampa_menu();
char leggi_scelta();

int main(int argc, char const *argv[])
{
    meteo archivio[dim];

    /* code */
    return 0;
}
//
void stampa_menu(){
    printf("\n");
    printf("1. Per uscire dal programma\n");
    printf("2. Registra un nuovo dato metereologico\n");
    printf("3. Calcola Statistiche\n");
    printf("\n");
}
//
char leggi_scelta(){
    char c;
    scanf(" %c", &c);
    return c;
}







