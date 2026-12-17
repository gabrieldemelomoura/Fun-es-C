#include<stdio.h>

void calcMedia(float n1, float n2, float n3){
    float media;
    media = (n1 + n2 + n3) / 3;
    printf("Média: %.2f", media);
}
int main(void){
    float nota1, nota2, nota3;

    printf("1° nota:\n");
    scanf("%f", &nota1);
    printf("2° nota:\n");
    scanf("%f", &nota2);
    printf("3° nota:\n");
    scanf("%f", &nota3);

    calcMedia(nota1, nota2, nota3);
}