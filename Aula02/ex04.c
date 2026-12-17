#include<stdio.h>
#include<string.h>

void exibirProduto(char nome[], int qnt, float preco){
    printf("Nome: %s | Quantidade: %d | Preço: %.2f\n", nome, qnt, preco);
}
int main(void){
    int quant;
    float val;
    char nomeP[30];

    printf("informe o nome do produto:\n");
    fflush(stdin);
    fgets(nomeP, 30, stdin);
    nomeP[strcspn(nomeP, "\n")] = '\0';

    printf("Quantidade:\n");
    scanf("%d", &quant);

    printf("Preço:\n");
    scanf("%f", &val);

    exibirProduto(nomeP, quant, val);

}