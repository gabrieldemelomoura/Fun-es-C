#include<stdio.h>

void calcularPagamento(float valH, int qnatH, float desc){
    float pagamento;

    pagamento = (valH * qnatH) - desc;
    printf("Pagamento: %.2f\n", pagamento);
}

int main(void){
    float valH, desc;
    int Qhora;

    printf("Digite o valor da hora:\n");
    scanf("%f", &valH);
    printf("Quantidade de horas trabalhadas:\n");
    scanf("%d", &Qhora);
    printf("Valor do desconto:\n");
    scanf("%f", &desc);

    calcularPagamento(valH, Qhora, desc);
}