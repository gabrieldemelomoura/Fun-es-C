#include<stdio.h>

void cabecalho(){
    printf("Cálculo de comissão!\n");
    printf("=======================\n");
}

float lerValores(){
    float val1;
    float val2;
    float soma;

    printf("Informe o primeiro valor de venda:\n");
    scanf("%f", &val1);

    printf("Informe o segundo valor de venda:\n");
    scanf("%f", &val2);
    soma = val1 + val2;
    return soma;

}

float calcularComissao(float soma){
    float calcComissao;

    calcComissao = soma * 0.05;
    
    return calcComissao;
}

void exibirComicao(float comissao){
    printf("O valor reajustado com a comissão é de: %.2f\n", comissao);
}

int main(void){
    float ler, comissao;

    cabecalho();
    ler = lerValores();
    comissao = calcularComissao(ler);
    exibirComicao(comissao);
}