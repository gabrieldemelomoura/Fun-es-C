#include<stdio.h>

void cabecalho(){
    printf("Cálculo de média final!\n");
    printf("=======================\n");
}

float lerNota(){
    float nota1, nota2, nota3, soma;

    printf("Digite a primeira nota:\n");
    scanf("%f", &nota1);

    printf("Digite a segunda nota:\n");
    scanf("%f", &nota2);

    printf("Digite a terceira nota:\n");
    scanf("%f", &nota3);

    

    soma = nota1 + nota2 + nota3;
    return soma; // sem struct e sem ponteiros, outra solução seria criar vetores
} 

float calcularMedia(float somaNota){
    return somaNota / 2;
}

float verificarSituacao(float media){
    if(media >= 7){
        return 1;
    }
    else if(media >= 5 && media < 7){
        return 2;
    }
    else if(media < 5){
        return 3;
    }
    else{
        printf("Nota inválida\n");
    }
}

void exibirResultado(float media, int situacao){
    if(situacao == 1){
        printf("Aprovado, nota: %.2f\n", media);
    }
    else if(situacao == 2){
        printf("Recuperação, nota: %.2f\n", media);
    }
    else if(situacao == 3){
        printf("Reprovado!, nota: %.2f\n", media);
    }
}

int main(void){
    float soma, media, situacao;

    cabecalho();
    soma = lerNota();
    if(soma <= 0){
        printf("Notas negativas não são permitidas:\n");
        return 0;
    }
    media = calcularMedia(soma);
    situacao = verificarSituacao(media);
    exibirResultado(media, situacao);
}