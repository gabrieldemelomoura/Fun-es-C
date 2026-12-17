#include<stdio.h>
#include<math.h>

void calcularQuadrado(int n1){
    int resultado;
    resultado = pow(n1, 2);
    printf("Quadrado do número: %d", resultado);
}
int main(void){
    int num;

    printf("Digite um número:\n");
    scanf("%d", &num);
    calcularQuadrado(num);
}