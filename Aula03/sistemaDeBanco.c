#include<stdio.h>
#include<string.h>
#define TFS 50

struct cadastro {
    int numConta[TFS];
    char nomeCliente[TFS][TFS];
    char cpf[TFS][TFS];
};
struct cofre {
    int conta[TFS];
    float saldo[TFS];
};

struct cadastro login; // dando nome a struct
struct cofre cofrex;

void cabecalhoOpcoes(){
    printf("    Caixa eletrônico    \n");
    printf("=======================\n");
    printf("1 - Realizar cadastro:\n");
    printf("2 - Realizar desposito:\n");
    printf("3 - Realizar saque:\n");
    printf("4 - Excluir conta da agência:\n");
    printf("0 - Finalizar:\n");
}

int cadastroCliente(struct cadastro cad, int tl, int codConta){
    int pos = 0;
    while(pos < tl && cad.numConta[pos] != codConta){
        pos++;
    }
    if(pos < tl){
        printf("Conta já cadastrada!\n");
        printf("Titular: %s | Cpf: %s | Conta: %d\n", cad.nomeCliente[pos], cad.cpf[pos], cad.numConta[pos]);
    }
    else if(tl >= TFS){
        printf("Número limite de contas atingido!\n");
    }
    else{
        cad.numConta[tl] = codConta;

        printf("Nome do cliente:\n");
        getchar(); // Consome o \n do enter
        fgets(cad.nomeCliente[tl], TFS, stdin);
        cad.nomeCliente[tl][strcspn(cad.nomeCliente[tl], "\n")] = '\0';

        printf("CPF do cliente:\n");
        fgets(cad.cpf[tl], TFS, stdin);
        cad.cpf[tl][strcspn(cad.cpf[tl], "\n")] = '\0';

        login.numConta[tl] = cad.numConta[tl];
        strcpy(login.nomeCliente[tl], cad.nomeCliente[tl]); // espelhar cad em login, pois cad é locale não estou trabalhando com ponteiros.
        strcpy(login.cpf[tl], cad.cpf[tl]);

        // Conta no cofre na mesma posição de tl
        cofrex.conta[tl] = codConta;
        cofrex.saldo[tl] = 0.0f;

        tl ++;
    }
    return tl;
}

float realizarDeposito(struct cofre cof, int tl, int codConta){
    int pos = 0;
    float valor = 0.0f;

    while(pos < tl && cof.conta[pos] != codConta){
        pos++;
    }
    if(pos == tl){
        printf("Conta não cadastrada:\n");
        return -1.0f; // encerrando a função
    }
    printf("Valor do depósito:\n");
    scanf("%f", &valor);

    if(valor <= 0){
        printf("Valor de depósito inválido!\n");
        return cof.saldo[pos];
    }
    cof.saldo[pos] += valor;
    cofrex.saldo[pos] = cof.saldo[pos];
    return cof.saldo[pos];
}

float realizarSaque(struct cofre cof, int tl, int codConta){
    int pos = 0;
    float valor = 0.0f;

    while(pos < tl && cof.conta[pos] != codConta){
        pos++;
    }

    if(pos == tl){
        printf("Conta não cadastrada:\n");
        return -1.0f; // encerrando a função
    }

    printf("Informe o valor do saque:\n");
    scanf("%f", &valor);
    if(valor <= 0){
        printf("Valor de saque inválido!\n");
        return cof.saldo[pos];
    }
    if(valor > cof.saldo[pos]){
        printf("Saldo insuficiente:\n");
        return cof.saldo[pos];
    }

    cof.saldo[pos] -= valor;
    cofrex.saldo[pos] = cof.saldo[pos]; // espelha na global sem ponteiros
    return cof.saldo[pos];
}

int excluirConta(int tl, int codConta) {
    int pos = 0;
    while (pos < tl && login.numConta[pos] != codConta) {
        pos++;
    }
    if (pos == tl) {
        printf("Conta não cadastrada!\n");
        return tl;
    }
    for (int i = pos; i < tl - 1; i++) {
        login.numConta[i] = login.numConta[i + 1];
        strcpy(login.nomeCliente[i], login.nomeCliente[i + 1]);
        strcpy(login.cpf[i], login.cpf[i + 1]);

        cofrex.conta[i] = cofrex.conta[i + 1];
        cofrex.saldo[i] = cofrex.saldo[i + 1];
    }
    printf("Conta excluída com sucesso!\n");
    return tl - 1;
}

int main(){
    int op, numCont, tl = 0, i;
    float deposito;
    float saque;
    
    do{
        cabecalhoOpcoes();
        scanf("%d", &op);

        switch(op){
            case 1:
            {
                printf("Informe o número da conta:\n");
                scanf("%d", &numCont);
                tl = cadastroCliente(login, tl, numCont);
                break;
            }
            case 2:
            {
                printf("Informe o número da conta:\n");
                scanf("%d", &numCont);
                deposito = realizarDeposito(cofrex, tl, numCont);
                if(deposito >= 0.0f){
                    printf("Saldo atualizado: %.2f\n", deposito);
                }
                break;
            }
            case 3:
            {
                printf("Informe o número da conta:\n");
                scanf("%d", &numCont);
                saque = realizarSaque(cofrex, tl, numCont);
                if(saque > 0){
                    printf("Saldo atualizado: %.2f\n", saque);
                }
                break;
            }
            case 4:
            {
                printf("Informe o número da conta:\n");
                scanf("%d", &numCont);
                tl = excluirConta(tl, numCont); 
				break;
            }
            case 0:
            {
                printf("Finalizando programa!\n");
                break;
            }
            default:
                printf("Opção inválida!\n");
                break;
        }
        
    }while(op != 0);

    return 0;
}