#include <stdlib.h>
#include <stdio.h>

int main (){
    
    int num[4],i;
    
    //usuario digita o valor
    for (i = 0 ; i < 4 ; i++){
        printf("Digite um numero: ");
        scanf("%d",&num[i]);// i e posicao do elemento/indice
    }
    
    //Loop mostra os valores armazenador no vetor num
    for (i = 0 ; i < 4 ; i++){
        printf("%d\n",num[i]);
    }