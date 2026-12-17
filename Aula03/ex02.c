#include<stdio.h>

void titulo(void){
    printf("Cálculo de desconto:\n");
    printf("==============================\n");
}
float lerPreco(void){
    float preco;
    printf("Digite o valor do produto:\n");
    scanf("%f", &preco);
    return preco;
}
float calcularDesconto(float valor){
    float desc;

    desc = valor * 0.10;

    printf("Desconto: %.2f\n", desc);
    return desc;
}
void precoFinal(float preco, float desconto){
    float precoFinal;

    precoFinal = preco - desconto;
    printf("Valor final: %.2f\n", precoFinal);
}

int main(void){
    float preco;

    titulo();
    preco = lerPreco();
    precoFinal(preco, calcularDesconto(preco));
}