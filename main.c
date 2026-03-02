// Save do dia 28/02 - Leonardo dos Santos.

#include <stdio.h>
// TODO: NÃO ESQUECER DE USAR ISSO!
#define EST_INFO_TAMLINHA 6// Save do dia 28/02 - Leonardo dos Santos.

#include <stdio.h>
// TODO: NÃO ESQUECER DE USAR ISSO!
#define EST_INFO_TAMLINHA 6
#define EST_INFO_TAMCOLUNA 2

int checkID(int estudante_info[6][2], int idDigitada);
int processGraduado(int conta_info, int idDigitada, int linhaId);
int processPosGraduado(int conta_info,int idDigitada,int linhaId);
int processDoutorado(int conta_info,int idDigitada,int linhaId);
int checkHoras(int horas, int tipo);

int main()
{   
    
    int sistema = 1;
    // Coluna 0 = ID do estudante, Coluna 1 = tipo do estudante.
    int estudante_info[6][2] = {{394003920, 2},{388920394, 3},{499230076, 1},{298760112, 2},{592493811, 3},{355982306, 3}};
    // Coluna 0 = valor bruto (mensalidade), Coluna 1 = desconto ou bolsa, Coluna 2 = valor final.
    double conta_info[6][3] = {{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0}};
    int idDigitada;
    int linhaId;
    int tipoEstudante;
    int horas;
    int descontoMax;
    
    
    while(sistema != 0){
        printf("Digite o ID do estudante: \n");
        scanf("%d", &idDigitada);
        
        printf("Verificando ID no banco de dados... ");
        linhaId = checkID(estudante_info, idDigitada);
        
        printf("ID pertencente ao grupo %d: ", estudante_info[linhaId][1]);
        
        switch(estudante_info[linhaId][1]){
        case 1:
            processGraduado(conta_info ,idDigitada,linhaId);
            break;
        
        case 2:
            processPosGraduado(conta_info ,idDigitada,linhaId);
            break;
            
        case 3:
            processDoutorado(conta_info ,idDigitada,linhaId);
            break;
        
        default:
            printf("ERRO: numero invalido! tente novamente.");
            break;
        }
    }
    return 0;
}

int processGraduado(int conta_info, int idDigitada, int linhaId){
    int bolsa;
    printf("estudante de graduação.");
    
    printf("Digite o numero de horas de credito: ");
    scanf("%d", &horas);
    
    if(horas < 3 && horas > 18 ){
        printf("Digite o valor da bolsa: ");
        scanf("%d", bolsa);
        printf("O desconto maximo para alunos de graduação é: %d", descontoMax);
    }else{
        printf("Estudantes de pós-graduação devem estar matriculados em 3-12 horas. Digite novamente: \n");
    }
    sistema = 0;
}

int checkHoras(int horas, int tipo){
    switch (tipo){
    case 1:
        if (horas > 2 && horas < 19){
            
        }
        break;
    case 2:
        break;
    case 3:
        break;
    default:
        return 0;
    
    }
}


// A função retorna o indice de "idDigitada" na matriz "estudante_info".
int checkID(int estudante_info[6][2], int idDigitada){
    int contagem = 0;
    for(int i = 0; i <= 5; i++){
        if(idDigitada == estudante_info[i][0]){
            return i;
        }
        else{
            contagem++;
        }
    }
    if(contagem == 6){
        return -1;
    }
}
#define EST_INFO_TAMCOLUNA 2

int checkID(int estudante_info[6][2], int idDigitada);
int processGraduado(int conta_info, int idDigitada, int linhaId);
int processPosGraduado(int conta_info,int idDigitada,int linhaId);
int processDoutorado(int conta_info,int idDigitada,int linhaId);
int checkHoras(int horas, int tipo);

int main()
{   
    
    int sistema = 1;
    // Coluna 0 = ID do estudante, Coluna 1 = tipo do estudante.
    int estudante_info[6][2] = {{394003920, 2},{388920394, 3},{499230076, 1},{298760112, 2},{592493811, 3},{355982306, 3}};
    // Coluna 0 = valor bruto (mensalidade), Coluna 1 = desconto ou bolsa, Coluna 2 = valor final.
    double conta_info[6][3] = {{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0},{0.0, 0.0, 0.0}};
    int idDigitada;
    int linhaId;
    int tipoEstudante;
    int horas;
    int descontoMax;
    
    
    while(sistema != 0){
        printf("Digite o ID do estudante: \n");
        scanf("%d", &idDigitada);
        
        printf("Verificando ID no banco de dados... ");
        linhaId = checkID(estudante_info, idDigitada);
        
        printf("ID pertencente ao grupo %d: ", estudante_info[linhaId][1]);
        
        switch(estudante_info[linhaId][1]){
        case 1:
            processGraduado(conta_info ,idDigitada,linhaId);
            break;
        
        case 2:
            processPosGraduado(conta_info ,idDigitada,linhaId);
            break;
            
        case 3:
            processDoutorado(conta_info ,idDigitada,linhaId);
            break;
        
        default:
            printf("ERRO: numero invalido! tente novamente.");
            break;
        }
    }
    return 0;
}

int processGraduado(int conta_info, int idDigitada, int linhaId){
    int bolsa;
    printf("estudante de graduação.");
    
    printf("Digite o numero de horas de credito: ");
    scanf("%d", &horas);
    
    if(horas < 3 && horas > 18 ){
        printf("Digite o valor da bolsa: ");
        scanf("%d", bolsa);
        printf("O desconto maximo para alunos de graduação é: %d", descontoMax);
    }else{
        printf("Estudantes de pós-graduação devem estar matriculados em 3-12 horas. Digite novamente: \n");
    }
    sistema = 0;
}

int checkHoras(int horas, int tipo){
    
}












// A função retorna o indice de "idDigitada" na matriz "estudante_info".
int checkID(int estudante_info[6][2], int idDigitada){
    int contagem = 0;
    for(int i = 0; i <= 5; i++){
        if(idDigitada == estudante_info[i][0]){
            return i;
        }
        else{
            contagem++;
        }
    }
    if(contagem == 6){
        return -1;
    }

}
