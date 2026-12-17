#include<stdio.h>

void mostrarIdade(int a, int b, int c){
    printf("Primeira idade: %d\n", a);
    printf("Segunda idade: %d\n", b);
    printf("Terceira idade: %d\n", c);
}

int main(void){
    int id1, id2, id3;

    printf("Digite a 1° idade:\n");
    scanf("%d", &id1);
    printf("Digite a 2° idade:\n");
    scanf("%d", &id2);
    printf("Digite a 3° idade:\n");
    scanf("%d", &id3);

    mostrarIdade(id1, id2, id3);
}
