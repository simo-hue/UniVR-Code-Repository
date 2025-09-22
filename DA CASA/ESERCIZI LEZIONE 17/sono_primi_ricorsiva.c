#include <stdio.h>

int verificaProprietà(int a, int b, int div){
    if(a == b){ // hanno se stesso e 1 come divisori comuni
        return 0;
    }else if((a == 1) || (b == 1)){ // se uno dei 2 è 1
        return 1;
    }else if(a == 1 && b == 1){ // se sono entrambi 1
        return 1;
    } else{ // altrimenti caso ricorsivo
        if((a % div == 0) && (b % div == 0)){
            a = b;
            return verificaProprietà(a, b, div);
        }else{
            div++;
            return verificaProprietà(a, b, div);
        }
    }
    return 10;
}

int main(int argc, char const *argv[])
{
    int num_a, num_b;
    
    printf("INSERIRE PRIMO NUMERO: ");
    scanf("%d", &num_a);
    printf("INSERIRE SECONDO NUMERO: ");
    scanf("%d", &num_b);

    if(verificaProprietà(num_a, num_b, 2)){
        printf("\nPROPRIETA' VERIFICATA\n\n");
    }else{
        printf("\nPROPRIETA' NON VERIFICATA\n\n");
    }

    /* code */
    return 0;
}
