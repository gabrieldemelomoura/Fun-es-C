#include<stdio.h>

void mostrarTitulo(){
	printf("\n===========================\n");
	printf("\n SISTEMA DE CADASTRO \n");
	printf("\n===========================\n");
}
void mostrarOpcoes(){
	printf("\n");
	printf("1 - Cadastro:\n");
	printf("2 - Busca por nome:\n");
	printf("3 - Exclus�o\n");
}
int main(){
	mostrarTitulo();
	mostrarOpcoes();
	
	return 0;
}