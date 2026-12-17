#include<stdio.h>

void exibirCabecalho(void){
    printf("==============================\n");
    printf("    Sistema de notas!\n");
    printf("==============================\n");
}

float lerNota1(void){
    float n1;

    printf("1° Nota:\n");
    scanf("%f", &n1);
    return n1;
}

float lerNota2(void){
    float n2;

    printf("2° Nota:\n");
    scanf("%f", &n2);
    return n2;
}

float lerNota3(void){
    float n3;

    printf("3° Nota:\n");
    scanf("%f", &n3);
    return n3;
}

float retornarMedia(float n1, float n2, float n3){
    float media;

    media = (n1 + n2 + n3) / 3;
    printf("Média: %.2f\n", media);
    return media;
}

int main(void){
    float n1, n2, n3, media;

    exibirCabecalho();
    n1 = lerNota1();
    n2 = lerNota2();
    n3 = lerNota3();

    media = retornarMedia(n1, n2, n3);
    if(media >= 7){
        printf("Aluno aprovado!\n");
    }
    else{
        printf("Reprovado!\n");
    }
}