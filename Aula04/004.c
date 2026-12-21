#include<stdio.h>

void cabecalho(){
    printf("Sistema de vendas!\n");
    printf("=======================\n");
}

int lerQuantidade(){
    int quant;

    printf("Quantidade do produto:\n");
    scanf("%d", &quant);

    if(quant <= 0){
        printf("Quantidade inválida!\n");
        return 0;
    }
    return quant;
}

float lerPreco(){
    float preco;

    printf("Preço unitário do produto:\n");
    scanf("%f", &preco);

    if(preco <= 0.0){
        printf("Preço inválido!\n");
        return 0;
    }
    return preco;
}

float calcularSubtotal(int quant, float preco){
    float subtotal;

    subtotal = quant * preco;

    return subtotal;
}

float calcDesconto(float subtotal){
    if(subtotal >= 500.00){
        return subtotal * 0.10;
    }
}

float calcularTotal(float subtotal, float desconto){
    float total;
    total = subtotal - desconto;
    return total;
}

void exibirNotaFiscal(float subtotal, float desconto, float total){
    printf("Nota fiscal:\n Subtotal: %.2f | Desconto: %.2f | Total: %.2f\n", subtotal, desconto, total);
}
int main(void){
    int qnt;
    float preco, calcSubtotal, desconto, total;

    cabecalho();
    qnt = lerQuantidade();
    preco = lerPreco();
    calcSubtotal = calcularSubtotal(qnt, preco);

    if(calcSubtotal <= 0){
        printf("Operação com números negativos é inválida!\n");
        return 0;
    }
    else{
        desconto = calcDesconto(calcSubtotal);
        total = calcularTotal(calcSubtotal, desconto);
        exibirNotaFiscal(calcSubtotal, desconto, total);
    }
}