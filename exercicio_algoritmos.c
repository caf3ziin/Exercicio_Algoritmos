/*===============================================================================
                    Atividade Avaliativa
---------------------------------------------------------------------------------

    Disciplina: Introdução à Ciência da Computação
    Prof. Lucas Debatin, MSc. 
    Alunos: Daniele Haruka Miashiro, Eduardo Ramos do Amaral, Matheus Leite Vepo, 
    Victor Hugo Bento de Melo e Yverson Richard Rodrigues Klettke
    
=================================================================================*/

#include <stdio.h>

#define MAX_ALUNOS 5
#define MAX_NOME 30

float calcularMedia (float n1, float n2, float n3){
    return (n1 + n2 + n3) / 3.0;
}

int main(){
    char nomes [MAX_ALUNOS][MAX_NOME];
    float notas [MAX_ALUNOS][3];
    float maiorMedia;
    float medias [MAX_ALUNOS];
    int qtdAlunos;
    int i, j;
    int maiorPosicao;

    printf("===========================================\n");
    printf("====== SISTEMA DE CADASTRO DE ALUNOS ======\n");
    printf("===========================================\n");
    do {
        printf("Quantos alunos deseja cadastrar [1 a %d]?  \n", MAX_ALUNOS);
        scanf("%d", &qtdAlunos);
        if(qtdAlunos < 1 || qtdAlunos > MAX_ALUNOS){
            printf("ERRO: Quantidade de alunos inválida!!\n");
        } 
    } while(qtdAlunos < 1 || qtdAlunos > MAX_ALUNOS);    

    for(i = 0; i < qtdAlunos; i++){
        printf("\n============================================\n");
        printf("========== CADASTRO DOS ALUNOS %d =========== \n", i + 1);
        printf("--------------------------------------------\n");
        printf("Nome: ");
        scanf(" %[^\n]", nomes[i]);

        for(j = 0; j < 3; j++) {
            do {
                printf("Nota %d (0 a 10): ", j + 1);
                scanf("%f", &notas[i][j]);
                if (notas[i][j] < 0 || notas[i][j] > 10) {
                    printf("ERRO: Nota inválida. Digite um valor entre 0 e 10.\n");
                }
            } while (notas[i][j] < 0 || notas[i][j] > 10);
        }

            medias[i] = calcularMedia(notas[i][0], notas[i][1], notas[i][2]);
            printf(">> Média do aluno %s: %.2f << \n ", nomes[i], medias[i]);
    }

        printf("\n============================================\n");
        printf("============ RELATÓRIO DA TURMA ============ \n");
        printf("--------------------------------------------\n");
        printf("\n=== Relatorio da Turma ===\n\n");
        printf("Nome\t\tNota1\tNota2\tNota3\tMedia\tSituacao\n");
        printf("---------------------------------------------------------\n");

        for (i = 0; i < qtdAlunos; i++) {
            printf("%s\t\t", nomes[i]);
            printf("%.2f\t", notas[i][0]);
            printf("%.2f\t", notas[i][1]);
            printf("%.2f\t", notas[i][2]);
            printf("%.2f\t", medias[i]);

            if (medias[i] >= 7.0) {
                printf("Aprovado\n");
            } else {
                printf("Reprovado\n");
            }
        }

        printf("\n============================================\n");
        printf("=========== MAIOR MÉDIA DA TURMA =========== \n");
        printf("--------------------------------------------\n");
        maiorMedia = 0;
        maiorPosicao = 0;

        for (i = 0; i < qtdAlunos; i++) {
            if (medias[i] > maiorMedia) {
                maiorMedia = medias[i];
                maiorPosicao = i;
            }
        }

        printf("\nAluno com a maior média da turma:\n");
        printf("Nome: %s\n", nomes[maiorPosicao]);
        printf("Média: %.2f\n", maiorMedia);

    return 0;
    
}