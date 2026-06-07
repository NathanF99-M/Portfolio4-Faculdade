#include <stdio.h>
#include "cadastros.h"

int main (){

struct Alunos lista_alunos[50];
struct Professores lista_professores[50];
struct Turma lista_turmas[50];    

int quantidade_alunos = 0;
int quantidade_professores = 0;
int quantidade_turma = 0;

int opcoes;

printf("===== SISTEMA DE CADASTROS ESCOLARES =====\n");
printf("1 - Cadastrar aluno /2 - Listar alunos / 3 - Cadastrar professor / 4 - Listar professores / 5 - Cadastrar turma / 6 - Listar turmas / 0 - Sair / Escolha uma opçao: \n");
scanf("%d", &opcoes);

while (opcoes != 0){
    switch (opcoes){
case 1:
    quantidade_alunos = cadastrar_aluno(lista_alunos, quantidade_alunos);
    break;

case 2:
    listar_alunos(lista_alunos, quantidade_alunos);
    break;

case 3:
    quantidade_professores = cadastrar_professor(lista_professores, quantidade_professores);
    break;


case 4:
    listar_professores(lista_professores, quantidade_professores);
    break;

case 5:
    quantidade_turma = cadastrar_turma(lista_turmas, quantidade_turma);
    break;

case 6:
    listar_turma(lista_turmas, quantidade_turma);
    break;

case 0:
    printf("Saindo...\n");
    break;

default:
    printf("Opcao invalida!\n");
    break;
}

printf("===== SISTEMA DE CADASTROS ESCOLARES =====\n");
printf("1 - Cadastrar aluno /2 - Listar alunos / 3 - Cadastrar professor / 4 - Listar professores / 5 - Cadastrar turma / 6 - Listar turmas / 0 - Sair / Escolha uma opçao: \n");
scanf("%d", &opcoes);

}

printf("Encerrando...Bye!\n");
    return 0;
}