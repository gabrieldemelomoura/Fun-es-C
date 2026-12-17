#include<stdio.h>

void exibirCabecalho(void){
    printf("==============================\n");
    printf("    Bem Vindo!\n");
    printf("==============================\n");
}
int lerIdade(void){
    int idade;
    printf("Digite sua idade:\n");
    scanf("%d", &idade);

    return idade;
}
void exibirIdade(int idade){
    printf("Idade: %d anos\n", idade);
}
int main(void){
    int idade;

    exibirCabecalho();
    idade = lerIdade();
    exibirIdade(idade);
}