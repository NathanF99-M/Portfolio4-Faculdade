struct Alunos{
    int Codigo_do_aluno; 
    char Nome_do_aluno[30];
    int Idade; 
    char turma[10];
};

struct Professores{
    int Codigo_do_professor;
    char Nome_do_professor[30]; 
    char Disciplina[20];
    int Telefone_prof;
};

struct Turma{
    int Codigo_da_turma; 
    char nome_da_turma[30];
    char periodo[10]; 
    char Sala[20];
};

int cadastrar_aluno(struct Alunos lista[], int quantidade);
void listar_alunos(struct Alunos lista[], int quantidade);

int cadastrar_professor(struct Professores lista[], int quantidade);
void listar_professores(struct Professores lista[], int quantidade);

int cadastrar_turma(struct Turma lista[], int quantidade);
void listar_turma(struct Turma lista[], int quantidade);