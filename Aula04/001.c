#include<stdio.h>

void exibirCabecalho(void){
    printf("=============================\n");
    printf("Conversor de temperatura!\n");
    printf("=============================\n");
}

float lerTemperatura(void){
    float temp;
    printf("Temperatura em c°:\n");
    scanf("%f", &temp);

    return temp;
}

float converterTemperatura(float temperatura){
    float f;

    f = (temperatura * 9) / 5 + 32;
    return f;
}

void exibirTemp(float temp){
    printf("Temperatura em fahrenheit: %.2f\n", temp);
}

int main(void){
    float temp, convercao;

    exibirCabecalho();
    temp = lerTemperatura();
    convercao = converterTemperatura(temp);
    exibirTemp(convercao);
}