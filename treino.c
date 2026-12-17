#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define tfv 30
#define tfn 30

struct identificacao{
	int id[tfv];
	char nome[tfv][tfn];
	int idade[tfv];
};

int cabecalho(void){ // recebe "op" como int e n�o retorna valor
	int op;
	printf("1 - Cadastro:\n");
	printf("0 - Sair:\n");
	scanf("%d", &op);
	return op;
}

int cadastro(int id[tfv], char nome[tfv][tfn], int idade[tfv], int i){ // recebe valores inteiros (id, idade) e retorna os valores
	if(i == tfv){
		printf("Sem espa�o!\n");
		return i;
	}
	else{
		printf("Digite seu id:\n");
		scanf("%d", &id[i]);
		
		printf("Digite seu nome:\n");
		fflush(stdin);
		fgets(nome[i], tfn, stdin);
		nome[i][strcspn(nome[i], "\n")] = '\0';
		
		printf("Sua idade:\n");
		scanf("%d", &idade[i]);
		
		return i + 1;
	}
}

int main(){
	struct identificacao ide; // Dar nome a struct
	int i = 0;
	int op = cabecalho();

	while(op > 0){
		switch(op){
			case 1:
				i = cadastro(ide.id, ide.nome, ide.idade, i);
				break;
			default:
				printf("Opção inválida!\n");
				break;
		}
		op = cabecalho();
	}
	return 0;
}
