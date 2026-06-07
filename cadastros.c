#include <stdio.h>
#include "cadastros.h"

int cadastrar_aluno(struct Alunos listar_alunos[], int quantidade_alunos){
    int intencao_registro;

    printf("Quantos alunos a serem registrados?");
    scanf("%d", &intencao_registro);

    for (int i = quantidade_alunos; i < (quantidade_alunos + intencao_registro); i++) {

    printf("\n--- Registro do Aluno %d ---\n", i + 1);
        
        printf("Qual o nome do aluno? ");
        scanf(" %[^\n]", listar_alunos[i].Nome_do_aluno); 

        printf("Qual o codigo do aluno? ");
        scanf("%d", &listar_alunos[i].Codigo_do_aluno); 

        printf("Qual a idade do aluno? ");
        scanf("%d", &listar_alunos[i].Idade);

        printf("Qual a turma do aluno? ");
        scanf(" %[^\n]", listar_alunos[i].turma);
    }
        return quantidade_alunos + intencao_registro;

}

void listar_alunos(struct Alunos lista[], int quantidade_alunos){
    if (quantidade_alunos == 0){
        printf("Nenhum aluno registrado ainda");
    }else{
        printf("\n===== LISTAGEM DE ALUNOS =====\n");
        for (int i = 0; i < quantidade_alunos; i++) {
            printf("Codigo: %d | Nome: %s | Idade: %d | Turma: %s\n", 
                    lista[i].Codigo_do_aluno, 
                    lista[i].Nome_do_aluno, 
                    lista[i].Idade, 
                    lista[i].turma);
            }
            }
            }


int cadastrar_professor(struct Professores lista[], int quantidade_professores){
    int intencao_registro_p;

    printf("Quantos professores a serem registrados?");
    scanf("%d", &intencao_registro_p);

    for (int i = quantidade_professores ; i < (quantidade_professores + intencao_registro_p); i++){
        printf("\n--- Registro do Professor %d ---\n", i + 1);
        
        printf("Qual o nome do professor? ");
        scanf(" %[^\n]", lista[i].Nome_do_professor); 

        printf("Qual o codigo do Professor? ");
        scanf("%d", &lista[i].Codigo_do_professor); 

        printf("Qual a disciplina do Professor? ");
        scanf(" %[^\n]", lista[i].Disciplina);

        printf("Qual o numero de telefone para contato? ");
        scanf(" %d", &lista[i].Telefone_prof);
    }
        return quantidade_professores + intencao_registro_p;

    }
    
    
    void listar_professores(struct Professores lista[], int quantidade_professores){
    if (quantidade_professores == 0){
        printf("Nenhum Professor registrado ainda");
    }else{
        printf("\n===== LISTAGEM DE PROFESSORES =====\n");
        for (int i = 0; i < quantidade_professores; i++) {
            printf("Codigo: %d | Nome: %s | Disciplina: %s | Telefone: %d\n", 
                    lista[i].Codigo_do_professor, 
                    lista[i].Nome_do_professor, 
                    lista[i].Disciplina, 
                    lista[i].Telefone_prof);
            }
            }
            }


int cadastrar_turma(struct Turma lista[], int quantidade_turma){
    int intencao_registro_t;

    printf("Quantas turmas a serem registradas?");
    scanf("%d", &intencao_registro_t);

    for (int i = quantidade_turma ; i < (quantidade_turma + intencao_registro_t); i++){
        printf("\n--- Registro da Turma %d ---\n", i + 1);
        
        printf("Qual o Codigo da Turma? ");
        scanf(" %d", &lista[i].Codigo_da_turma); 

        printf("Qual o Nome da Turma? ");
        scanf(" %[^\n]", lista[i].nome_da_turma); 

        printf("Qual o periodo/horario?");
        scanf(" %[^\n]", lista[i].periodo);

        printf("Qual a sala?");
        scanf(" %[^\n]", lista[i].Sala);
    }
        return quantidade_turma + intencao_registro_t;

    }
    
    
    void listar_turma(struct Turma lista[], int quantidade_turma){
    if (quantidade_turma == 0){
        printf("Nenhuma Turma registrada ainda");
    }else{
        printf("\n===== LISTAGEM DE TURMAS =====\n");
        for (int i = 0; i < quantidade_turma; i++) {
            printf("Codigo: %d | Nome: %s | Periodo: %s | Sala: %s\n", 
                    lista[i].Codigo_da_turma, 
                    lista[i].nome_da_turma, 
                    lista[i].periodo, 
                    lista[i].Sala);
            }
            }
            }








