#include <stdio.h>

int main(int argc, char const *argv[])
{
    char mainString[] = {"Simone;Mattioli;19;Rovereto e verona"};
    char nome[31];
    char cognome[31];
    unsigned int età;
    char luogo[71];

    sscanf(mainString, "%[^;]s;%[^;]s;%u;%[^;]s", nome, cognome, &età, luogo);

    printf("%s %s ha %u e vive a %s\n", nome, cognome, età, luogo);
    /* code */
    return 0;
}
