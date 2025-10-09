#include <stdio.h>

int main(){
    char nome[50]; //array de caracteres para armazenar nome
    int idade;     // váriavel para idade

    //entradas:
    printf("Digite seu nome: ");
    scanf("%s", nome);

    printf("Digite sua idade: ");
    scanf("%d",&idade);

    if(idade >=18){
        printf("Olá %s, você passou no teste de idade,pode fazer sua carteira de motorista!", nome);
   }else{

    
        printf("Olá %s,lamentamos, mas você não atingiu a idade necessária para fazer sua carteira", nome);
   }

    return 0;

}