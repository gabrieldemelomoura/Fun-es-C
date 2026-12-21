#include<stdio.h>

void cabecalho(){
    printf("Sistema - FOPAG\n");
    printf("==================\n");
}

float lerVelorHora(){
    float valH;
    printf("Informe o valor da hora:\n");
    scanf("%f", &valH);

    if(valH <= 0){
        printf("Valor de hora inválido!\n");
        return 0;
    }

    return valH;
}

int quantHorasTrabalhadas(){
    int quant;

    printf("Quantidade de horas trabalhadas:\n");
    scanf("%d", &quant);

    return quant;
}

float lerDesconto(){
    float desc;

    printf("Informe o valor do desconto:\n");
    scanf("%f", &desc);

    return desc;
}

float calcSalBruto(float valHora, int qntHora){
    return valHora * qntHora;
}

float calcSalLiquido(float bruto, float desconto){

    if(desconto > bruto){
        printf("Não foi possivel realizar o desconto, devido valore ser maior que o salário bruto!\n");
        return 0;
    }
    return bruto - desconto;
}

void exibirFopag(float bruto, float desconto, float liquido){
    printf("Folha de pagamento:\n Salário bruto: %.2f | Desconto: %.2f | Salário liquido: %.2f\n", bruto, desconto, liquido);
}

int main(void){
    float lerH, valorDesconto, salB, salL;
    int lerQh;

    cabecalho();
    lerH = lerVelorHora();
    lerQh = quantHorasTrabalhadas();
    valorDesconto = lerDesconto();
    salB = calcSalBruto(lerH, lerQh);
    salL = calcSalLiquido(salB, valorDesconto);
    exibirFopag(salB, valorDesconto, salL);
}