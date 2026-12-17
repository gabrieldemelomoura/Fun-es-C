#include<stdio.h>

void exibirMenu(void){
    printf("Escolha uma opção:\n");
    printf("1 - informar a quantidade:\n");
    printf("2 - informar o preço:\n");
    printf("0 - Sair:\n");
}

int quantidade(void){
    int quant;

    printf("Informe a quantidade:\n");
    scanf("%d", &quant);

    return quant;
}

float lerPreco(void){
    float preco;

    printf("Preço do produto:\n");
    scanf("%f", &preco);

    return preco;
}

float calcularSubtotal(int quant, float preco){
    float subtotal, desc, val_final;

    subtotal = quant * preco;

    if(subtotal >= 500.00){
        desc = subtotal * 0.10;
        val_final = subtotal - desc;
        printf("Desconto: %.2f\n", desc);
        printf("Subtotal: %.2f\n", subtotal);

        return val_final;
    }
    printf("Subtotal: %.2f\n", subtotal);
    return subtotal;
}

void exibirResultado(float total){
    printf("Total foi: %.2f\n", total);
}

int main(void){
    int quant, op;
    float preco, sub;


    exibirMenu();
    scanf("%d", &op);

    if(op == 1){
        quant = quantidade();
    }
    else if(op == 2){
        preco = lerPreco();
    }

    if(quant > 0 && preco > 0){
        sub = calcularSubtotal(quant, preco);
        exibirResultado(sub);
    }
    else{
        printf("[ERRO]\n");
    }
}