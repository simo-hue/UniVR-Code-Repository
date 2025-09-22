int ricerca(int *v, int elem, int inizio, int fine){
    if(inizio > fine){
        return -1; // l'elemento non è presente nell'array
    }
    
    int centro = (inizio + fine) / 2;
    
    if(elem == v[centro]){
        return centro;
    }else if(elem < v[centro]){
        return ricerca(v, elem, inizio, centro - 1);
    }else{
        return ricerca(v, elem, centro + 1, fine);
    }
}

int main(int argc, char const *argv[])
{
    int v[] = {1, 2, 3, 4, 5, 6, 7 ,8 ,9};
    int size = sizeof(v) / sizeof(v[0]);
    int elem = 6;

    printf("%d\n", ricerca(v, elem, 0, size - 1));
    return 0;
}
