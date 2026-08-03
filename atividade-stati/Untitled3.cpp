#include <stdlib.h>
#include <stdio.h>

int main (){
    
    //Leia 5 numeros inteiros e calcule a soma de todos os elementos do vetor.
    
    int num[5] = {5,4,5,6,2},i,soma = 0;
    
    for (i = 0 ; i < 5 ; i++){
    soma = soma + num[i];
    printf("%d\n", soma);
    }

 
}