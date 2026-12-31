//1. Registrar vendas dos 10 funcionários.
//2. Calcular o total vendido pela empresa.
//3. Calcular a média de vendas.
//4. Identificar o vendedor com maior volume de vendas.
//5. Contabilizar quantos vendedores atingiram a meta de R$ 5.000,00.
//6. Exibir um relatório com os resultados.

#include<stdio.h>
#include<string.h>

#define TF 10
#define TFN 50

void cabecalho(){
	printf("===================================\n");
	printf("Sistema de análise de vendas\n");
	printf("===================================\n");
	printf("[1] - Registrar vendas:\n");
	printf("[2] - Calcular total vendido pela empresa:\n");
	printf("[3] - Média de vendas:\n");
	printf("[4] - Vendedor destaque:\n");
	printf("[5] - Contábil: Quantos vendedores atingiram a meta:\n");
	printf("[6] - Relatório com resultados:\n");
	printf("[0] - Finalizar Relatório:\n");
}

int busca(int cod[], int codTeste, int tl){
	int pos = 0;
	
	while(pos < tl && cod[pos] != codTeste){
		pos++;
	}
	
	return pos;
}

int lancamentoDeVendas(int cod[], char nome[][TFN], float vendas[], int tl){
	int codTeste, pos;
	float valVenda;
	
	if(tl == TF){
		printf("[ERRO] Capacidade máxima de vendas atingidas!\n");
		return tl;
	}
	
	printf("Código do funcionário:\n");
	scanf("%d", &codTeste);
	pos = busca(cod, codTeste, tl);
	
	if(pos < tl){
		printf("[ERRO] Venda já lançada para esse funcionário!\n");
		return tl;
	}
	else{
		cod[tl] = codTeste;
		
		printf("Nome do vendedor:\n");
		fflush(stdin);
		gets(nome[tl]);
		strupr(nome[tl]);
		nome[tl][strcspn(nome[tl], "\n")] = '\0';
		
		printf("Valor total de vendas do funcionário:\n");
		scanf("%f", &valVenda);
		
		if(valVenda >= 0){
			vendas[tl] = valVenda;
			printf("Lançamento efetuado com sucesso!\n");
		}
		else{
			printf("Valores negativos não podem ser armazenados!\n");
		}
		
		tl++;
		return tl;
	}
}

float totalVendidoPelaEmpresa(float vendas[], int tl){
	float soma = 0;
	
	for(int i = 0; i < tl; i++){
		soma += vendas[i];
	}
	return soma;
}

float mediaDeVendas(float totalVendido, int tl){
	float mediaVenda;
	
	if(tl <= 0){
		printf("[ERRO] Nenhuma venda foi cadastrada!\n");
		return 0.0f;
	}
	
	mediaVenda = totalVendido / tl;
	
	return mediaVenda;
}

void vendedorComMaisVendas(int cod[], char nome[][TFN], float vendas[], int tl){
	float maior = 0;
	int posMaior;
	int cont = 0;
	
	for(int i = 0; i < tl; i++){
		if(cont == 0){
			maior = vendas[i];
			posMaior = i;
			cont++;
		}
		else if(vendas[i] > maior){
			maior = vendas[i];
			posMaior = i;
		}
	}
	printf("Vendedor Destaque:\n");
	printf("Cod: %d | Nome: %s | Venda: R$ %.2f\n", cod[posMaior], nome[posMaior], maior);
}

int contabilizarMeta(float vendas[], int tl){
	int cont = 0;
	
	for(int i = 0; i < tl; i++){
		if(vendas[i] >= 5000){
			cont++;
		}
	}
	return cont;
}

void exibirRelatorioGeral(int cod[], char nome[][TFN], float vendas[], int tl){
	for(int i = 0; i < tl; i++){
		printf("Cod: %d | Nome: %s | Total Vendido: R$ %.2f\n", cod[i], nome[i], vendas[i]);
	}
}

int main(){
	int codVendedor[TF];
	char nomeVendedor[TF][TFN];
	
	float vendas[TF];
	
	float totalVendas, mediaVendas;
	int op, contabil;
	int tl = 0;
	
	do{
		cabecalho();
		scanf("%d", &op);
		
		switch(op){
			case 1:
				tl = lancamentoDeVendas(codVendedor, nomeVendedor, vendas, tl);
				break;
			case 2:
				totalVendas = totalVendidoPelaEmpresa(vendas, tl);
				printf("Total de vendas da empresa: R$ %.2f\n", totalVendas);
				break;
			case 3:
				totalVendas = totalVendidoPelaEmpresa(vendas, tl);
				mediaVendas = mediaDeVendas(totalVendas, tl);
				printf("Média de vendas da empresa: R$ %.2f\n", mediaVendas);
				break;
			case 4:
				if(tl <= 0){
					printf("[ERRO] Nenhuma venda lançada!\n");
				}
				vendedorComMaisVendas(codVendedor, nomeVendedor, vendas, tl);
				break;
			case 5:
				if(tl <= 0){
					printf("[ERRO] Nenhuma venda lançada!\n");
				}
				contabil = contabilizarMeta(vendas, tl);
				printf("%d vendedores atingiram ou ultrapassaram a meta de venda:\n", contabil);
				break;
			case 6:
				if(tl <= 0){
					printf("[ERRO] Nenhuma venda lançada!\n");
				}
				exibirRelatorioGeral(codVendedor, nomeVendedor, vendas, tl);
				break;
			case 0:
				printf("Finalizando...\n");
				break;
			default:
				printf("[ERRO] Opção inválida!\n");
		}
	} while(op != 0);
	
	return 0;
}