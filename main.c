// Save do dia 09/03 - Leonardo dos Santos Silva. 
// Curso: engenharia de Controle e Automação.
// Prof: Etiane Carvalho. 

#include <stdio.h>
#define EST_INFO_TAMLINHA 6
#define EST_INFO_TAMCOLUNA 2

int checkID(int estudante_info[EST_INFO_TAMLINHA][EST_INFO_TAMCOLUNA], int idDigitada);
int processGraduado(double conta_info[][3], int idDigitada, int linhaId);
int processPosGraduado(double conta_info[][3],int idDigitada,int linhaId);
int processDoutorado(double conta_info[][3],int idDigitada,int linhaId);
int checkHoras(int horas, int tipo);
void processFinalReport(int estudante_info[][EST_INFO_TAMCOLUNA], double conta_info[][3]);

int main() // Função principal
{
    
    int sistema = 1;
    int estudante_info[EST_INFO_TAMLINHA][EST_INFO_TAMCOLUNA] = {{394003920, 2},{388920394, 3},{499230076, 1},{298760112, 2},{592493811, 3},{355982306, 3}};
    double conta_info[6][3] = {{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0}};
    int idDigitada;
    int linhaId;
    
    while(sistema != 0){

        printf("Digite o ID do estudante:\n");
        scanf("%d", &idDigitada);
        
        linhaId = checkID(estudante_info, idDigitada);
        
        while(linhaId == -1){
            printf("ID do estudante inválido . Por favor digite novamente ");
            scanf("%d",&idDigitada);
            linhaId = checkID(estudante_info,idDigitada);
        }

        switch(estudante_info[linhaId][1]){
        case 1:
            processGraduado(conta_info, idDigitada, linhaId);
            break;
        
        case 2:
            processPosGraduado(conta_info, idDigitada, linhaId);
            break;
            
        case 3:
            processDoutorado(conta_info, idDigitada, linhaId);
            break;
        }

        printf("\nDeseja continuar para o próximo estudante? Se sim digite 1, se não digite 0: ");
        scanf("%d", &sistema);
    }
    processFinalReport(estudante_info,conta_info);
    return 0;
}


int processGraduado(double conta_info[][3], int idDigitada, int linhaId){
    int bolsa, horas;
    int mensalidade = 750;

    printf("Digite o número de horas de credito:\n");

    scanf("%d",&horas);

    while(checkHoras(horas,1) == 0){
        printf("Estudantes de graduação devem estar matriculados em 3-18 horas. Digite novamente\n");
        scanf("%d",&horas);
    }

    conta_info[linhaId][0] = horas * mensalidade;

    printf("\nDigite o valor da bolsa R$: ");
    scanf("%d",&bolsa);

    while(bolsa > conta_info[linhaId][0] * 0.5){
        printf("A bolsa não pode ser maior que 50%% da mensalisade. Digite o valor correto novamente\n");
        scanf("%d",&bolsa);
    }

    conta_info[linhaId][1] = bolsa;
    conta_info[linhaId][2] = conta_info[linhaId][0] - bolsa;

    printf("\nMensalidade do estudante de graduação %d é :\n",idDigitada);
    printf("Bruto                   $ %.0f\n",conta_info[linhaId][0]);
    printf("Valor da bolsa          $ %.2f\n",conta_info[linhaId][1]);
    printf("Total da mensalidade    $ %.2f\n",conta_info[linhaId][2]);

    return 0;
}


int processPosGraduado(double conta_info[][3],int idDigitada,int linhaId){
    int bolsa, horas;
    int mensalidade = 1000;

    printf("Digite o número de horas de credito:\n");

    scanf("%d",&horas);

    while(checkHoras(horas,2) == 0){
        printf("Estudantes de pós-graduação devem estar matriculados em 3-12 horas. Digite novamente\n");
        scanf("%d",&horas);
    }

    conta_info[linhaId][0] = horas * mensalidade;

    printf("\nDigite o valor da bolsa R$:");
    scanf("%d",&bolsa);

    while(bolsa > conta_info[linhaId][0] * 0.75){
        printf("A bolsa não pode ser maior que 75 %% da mensalidade.\n");
        printf("Digite o valor correto novamente R$:");
        scanf("%d",&bolsa);
    }

    conta_info[linhaId][1] = bolsa;
    conta_info[linhaId][2] = conta_info[linhaId][0] - bolsa;

    printf("\nMensalidade do estudante de pós-graduação %d é :\n",idDigitada);
    printf("Bruto                   R$ %.0f\n",conta_info[linhaId][0]);
    printf("Valor da bolsa          R$ %.2f\n",conta_info[linhaId][1]);
    printf("Total da mensalidade    R$ %.2f\n",conta_info[linhaId][2]);

    return 0;
}


int processDoutorado(double conta_info[][3],int idDigitada,int linhaId){
    int bolsa, horas;
    int mensalidade = 1200;

    printf("Digite o número de horas de credito:\n");

    scanf("%d",&horas);

    while(checkHoras(horas,3) == 0){
        printf("Estudantes de doutorado devem estar matriculados em 3-9 horas. Digite novamente\n");
        scanf("%d",&horas);
    }

    conta_info[linhaId][0] = horas * mensalidade;

    printf("\nDigite o valor da bolsa R$:");
    scanf("%d",&bolsa);

    while(bolsa > 10000 || bolsa > horas * mensalidade){
        printf("Valor da bolsa incorreta.\n");
        printf("Digite o valor correto novamente R$:");
        scanf("%d",&bolsa);
    }

    conta_info[linhaId][1] = bolsa;
    conta_info[linhaId][2] = conta_info[linhaId][0] - bolsa;

    printf("\nMensalidade do estudante de doutorado %d é :\n",idDigitada);
    printf("Bruto                   R$: %.0f\n",conta_info[linhaId][0]);
    printf("Valor da bolsa          R$: %.2f\n",conta_info[linhaId][1]);
    printf("Total da mensalidade    R$: %.2f\n",conta_info[linhaId][2]);

    return 0;
}


int checkHoras(int horas, int tipo){
    switch (tipo){
    case 1:
        if (horas >= 3 && horas <= 18){
            return 1;
        }
        return 0;

    case 2:
        if (horas >= 3 && horas <= 12){
            return 1;
        }
        return 0;

    case 3:
        if (horas >= 3 && horas <= 9){
            return 1;
        }
        return 0;

    default:
        return 0;
    }
}


int checkID(int estudante_info[6][2], int idDigitada){
    for(int i = 0; i <= 5; i++){
        if(idDigitada == estudante_info[i][0]){
            return i;
        }
    }
    return -1;
}

void processFinalReport(int estudante_info[][2], double conta_info[][3]){

    double totalBruto = 0;
    double totalBolsa = 0;
    double totalLiquido = 0;

    printf("\nRELATÓRIO DE COBRANÇA DOS ESTUDANTES\n");
    printf("ID            TIPO      BRUTO         DESCONTO        LÍQUIDO\n");

    for(int i = 0; i < 6; i++){

        if(conta_info[i][0] != 0){

            printf("%d      %d          %.3f     %.3f   %.3f\n",
            estudante_info[i][0],
            estudante_info[i][1],
            conta_info[i][0],
            conta_info[i][1],
            conta_info[i][2]);

            totalBruto += conta_info[i][0];
            totalBolsa += conta_info[i][1];
            totalLiquido += conta_info[i][2];
        }
    }

    printf("\n=========================================================\n");

    printf("TOTAL          %.3f    %.3f   %.3f\n",totalBruto,totalBolsa,totalLiquido);
}