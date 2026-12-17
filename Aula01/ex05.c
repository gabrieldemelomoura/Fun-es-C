#include<stdio.h>

void cabecalho(){
	printf("\n===========================\n");
	printf("\n SISTEMA DE VENDAS \n");
	printf("\n===========================\n");
}
void dadosDaEmpresa(){
	printf("Nome: Martins Importadora\n");
	printf("Consultora de vendas a +30 anos no mercado\n");
}
void mensagemBoasVindas(){
	printf("\n");
	printf("Seja bem-vindo a empresa!\n");
}
void rodape(){
	printf("\n");
	printf("Empresa Martins Importadora 2026!\n");
}

int main(){
	cabecalho();
	dadosDaEmpresa();
	mensagemBoasVindas();
	rodape();
	
	return 0;
}
