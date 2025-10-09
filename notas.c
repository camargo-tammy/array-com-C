#include <stdio.h>

int main(){
    int notas[5];  //declara um array de 5 posições para armazernar as notas 
    int i ;       //variável de controle para o loop (repetição)

    //entrada do úsuario
    printf("Digite 5 notas:\n");

    for (i=0; i < 5; i++){
        scanf("%d",&notas[i]); //lê uma nota e armazena uma posição do i array
    }


    //exibição
    printf("\n Notas digitadas:\n");

    for (i = 0; i <5; i++){
        printf("\n%d\n", notas[i]); //imprime a nota da posição i
    }
    return 0;

}

