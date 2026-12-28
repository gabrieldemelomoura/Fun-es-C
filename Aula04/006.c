#include<string.h>
#define tf 30
#define tfn 50

void cabecalho(){
    printf("\n==========================\n");
    printf("Cadastro de cliente!\n");
    printf("\n==========================\n");
    printf("1 - Cadastrar:\n");
    printf("2 - Buscar cliente:\n");
    printf("3 - Excluir cliente:\n");
    printf("0 - Sair\n");
}

int busca(int tm, int cod[], int codT){
    int pos = 0;

    while(pos < tm && cod[pos] != codT){
        pos++;
    }
    return pos;
}

int realizarCadastro(int cod[], char nome[][tfn], int tm){
    int pos;
    int codT;
    char nomeCliente[tfn];

    printf("Codigo do cliente:\n");
    scanf("%d", &codT);
    pos = busca(tm, cod, codT);

    if(tm < tf){
        if(pos < tm){
            printf("Cliente já tem cadastro!");
            return tm;
        }
        else{
            cod[tm] = codT;
            printf("Nome do cliente:\n");
            fflush(stdin);
            gets(nomeCliente);
            strupr(nomeCliente);

            strcpy(nome[tm],nomeCliente);
            printf("Nome cadastrado com sucesso!\n");

            tm++;
            return tm;
        }
    }
    else{
        printf("Sem espaço para armazenamento!\n");
        return tm;
    }
}

void buscarCliente(int id[], char nome[][tfn], int tm){
	int codT, pos;
	
	printf("Codigo do cliente:\n");
    scanf("%d", &codT);
    pos = busca(tm, id, codT);
    
    if(pos < tm){
        printf("Cod: %d | Nome: %s:\n", id[pos], nome[pos]);
	}
	else{
		printf("Cliente não cadastrado!\n");
	}
}

int excluirCadastro(int id[], char nome[][tfn], int tm){
	int pos;
    int codT;

    printf("Codigo do cliente:\n");
    scanf("%d", &codT);
    pos = busca(tm, id, codT);
    
    if(pos == tm){
        printf("Cliente não encontrado!\n");
        return tm;
	}
	else{
		for(int i = pos; i < tm - 1; i++){
			id[i] = id[i + 1];
			strcpy(nome[i], nome[i + 1]);
		}
		tm--;
		printf("Cliente excluido!\n");
		return tm;
	}
}

int main(){

    int cod[tf];
    char nome[tf][tfn];
    int tl = 0, op, exclusao;

    do{
        cabecalho();
        scanf("%d", &op);

        switch(op){
            case 1:
                tl = realizarCadastro(cod, nome, tl);
                break;
            case 2: 
                buscarCliente(cod, nome, tl);
                break;
            case 3:
                exclusao = excluirCadastro(cod, nome, tl);
                break;
            case 0:
                printf("Finalizando...\n");
                break;
            default:
                printf("Opção inválida!\n");
                break;
        }
    }while(op != 0);
    
    return 0;
}
