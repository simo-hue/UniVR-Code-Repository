#include <stdio.h>
#include <stdlib.h>

int included(const char *where, const char *what){
    int indexGenerale = 0, indexParola = 0;

    while (*(where + indexGenerale) && *(indexParola + what))
    {
        if(*(where + indexGenerale) == *(indexParola + what)){ // SE SONO UGUALI:
            indexGenerale++;
            indexParola++;
        }else{ // SE SONO DIVERSI
            indexGenerale++;
        }
    }
    
    if(*(indexParola + what) == '\0'){
        return 1;
    }else
    {
        return 0;
    }
    
}

int main(int argc, char const *argv[])
{
    const char *s = "Major Tom to Ground Control";

    printf("%i\n", included(s, "jomo"));
    printf("%i\n", included(s, "Tootro"));
    printf("%i\n", included(s, "troll"));
    printf("%i\n", included(s, ""));
    printf("%i\n", included("", "troll"));

    return 0;
}
