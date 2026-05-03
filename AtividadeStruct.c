/*
 * Atividade Prática - STRUCT em C
 * Disciplina: Algoritmo e Programação
*/
#include <stdio.h>
#include <string.h>

/* ============================================================
 * EXERCÍCIO 1 - Desempenho de Alunos
 * ============================================================ */
struct Aluno {
    char nome[50];
    int matricula;
    float nota1, nota2, nota3;
    float media;
};

void exercicio1() {
    printf("\n============================\n");
    printf("  EXERCICIO 1 - ALUNOS\n");
    printf("============================\n");

    struct Aluno a;

    printf("Nome: ");
    scanf(" %[^\n]", a.nome);
    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1: ");
    scanf("%f", &a.nota1);
    printf("Nota 2: ");
    scanf("%f", &a.nota2);
    printf("Nota 3: ");
    scanf("%f", &a.nota3);

    a.media = (a.nota1 + a.nota2 + a.nota3) / 3.0;

    printf("\n--- Resultado ---\n");
    printf("Aluno: %s | Matricula: %d\n", a.nome, a.matricula);
    printf("Media: %.2f\n", a.media);
    printf("Situacao: %s\n", a.media >= 7.0 ? "APROVADO" : "REPROVADO");
}

/* ============================================================
 * EXERCÍCIO 2 - Produtos com Baixo Estoque
 * ============================================================ */
struct Produto {
    char nome[50];
    int quantidade;
    float preco;
};

void exercicio2() {
    printf("\n============================\n");
    printf("  EXERCICIO 2 - ESTOQUE\n");
    printf("============================\n");

    struct Produto produtos[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("\nProduto %d:\n", i + 1);
        printf("  Nome: ");
        scanf(" %[^\n]", produtos[i].nome);
        printf("  Quantidade: ");
        scanf("%d", &produtos[i].quantidade);
        printf("  Preco: ");
        scanf("%f", &produtos[i].preco);
    }

    printf("\n--- Produtos com baixo estoque (qtd < 10) ---\n");
    FILE *arq = fopen("estoque_baixo.txt", "w");
    fprintf(arq, "Produtos com baixo estoque:\n");

    for (i = 0; i < 5; i++) {
        if (produtos[i].quantidade < 10) {
            printf("  %s - Qtd: %d\n", produtos[i].nome, produtos[i].quantidade);
            fprintf(arq, "  %s - Qtd: %d\n", produtos[i].nome, produtos[i].quantidade);
        }
    }
    fclose(arq);
    printf("(Salvo em estoque_baixo.txt)\n");
}

/* ============================================================
 * EXERCÍCIO 3 - Bônus de Salário
 * ============================================================ */
struct Funcionario {
    char nome[50];
    float salario;
};

void exercicio3() {
    printf("\n============================\n");
    printf("  EXERCICIO 3 - SALARIOS\n");
    printf("============================\n");

    struct Funcionario func[4];
    int i;

    for (i = 0; i < 4; i++) {
        printf("\nFuncionario %d:\n", i + 1);
        printf("  Nome: ");
        scanf(" %[^\n]", func[i].nome);
        printf("  Salario: ");
        scanf("%f", &func[i].salario);
        if (func[i].salario < 2000.0)
            func[i].salario *= 1.10;
    }

    FILE *arq = fopen("funcionarios.txt", "w");
    fprintf(arq, "Funcionarios apos bonus:\n");
    printf("\n--- Salarios atualizados ---\n");
    for (i = 0; i < 4; i++) {
        printf("  %s - R$ %.2f\n", func[i].nome, func[i].salario);
        fprintf(arq, "  %s - R$ %.2f\n", func[i].nome, func[i].salario);
    }
    fclose(arq);
    printf("(Salvo em funcionarios.txt)\n");
}

/* ============================================================
 * EXERCÍCIO 4 - Carro Mais Econômico
 * ============================================================ */
struct Carro {
    char modelo[50];
    float consumo; /* km por litro */
};

void exercicio4() {
    printf("\n============================\n");
    printf("  EXERCICIO 4 - CARROS\n");
    printf("============================\n");

    struct Carro carros[3];
    int i, melhor = 0;

    for (i = 0; i < 3; i++) {
        printf("\nCarro %d:\n", i + 1);
        printf("  Modelo: ");
        scanf(" %[^\n]", carros[i].modelo);
        printf("  Consumo (km/l): ");
        scanf("%f", &carros[i].consumo);
        if (carros[i].consumo > carros[melhor].consumo)
            melhor = i;
    }

    printf("\n--- Carro mais economico ---\n");
    printf("  %s - %.2f km/l\n", carros[melhor].modelo, carros[melhor].consumo);

    FILE *arq = fopen("carros.txt", "w");
    fprintf(arq, "Carro mais economico:\n");
    fprintf(arq, "  %s - %.2f km/l\n", carros[melhor].modelo, carros[melhor].consumo);
    fclose(arq);
    printf("(Salvo em carros.txt)\n");
}

/* ============================================================
 * EXERCÍCIO 5 - Livros Extensos
 * ============================================================ */
struct Livro {
    char titulo[100];
    int paginas;
};

void exercicio5() {
    printf("\n============================\n");
    printf("  EXERCICIO 5 - LIVROS\n");
    printf("============================\n");

    struct Livro livros[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("\nLivro %d:\n", i + 1);
        printf("  Titulo: ");
        scanf(" %[^\n]", livros[i].titulo);
        printf("  Paginas: ");
        scanf("%d", &livros[i].paginas);
    }

    printf("\n--- Livros com mais de 300 paginas ---\n");
    FILE *arq = fopen("livros_extensos.txt", "w");
    fprintf(arq, "Livros com mais de 300 paginas:\n");
    for (i = 0; i < 3; i++) {
        if (livros[i].paginas > 300) {
            printf("  %s - %d pag.\n", livros[i].titulo, livros[i].paginas);
            fprintf(arq, "  %s - %d pag.\n", livros[i].titulo, livros[i].paginas);
        }
    }
    fclose(arq);
    printf("(Salvo em livros_extensos.txt)\n");
}

/* ============================================================
 * EXERCÍCIO 6 - Melhor Vendedor
 * ============================================================ */
struct Vendedor {
    char nome[50];
    float totalVendas;
};

void exercicio6() {
    printf("\n============================\n");
    printf("  EXERCICIO 6 - VENDEDORES\n");
    printf("============================\n");

    struct Vendedor vend[5];
    int i, melhor = 0;

    for (i = 0; i < 5; i++) {
        printf("\nVendedor %d:\n", i + 1);
        printf("  Nome: ");
        scanf(" %[^\n]", vend[i].nome);
        printf("  Total de vendas (R$): ");
        scanf("%f", &vend[i].totalVendas);
        if (vend[i].totalVendas > vend[melhor].totalVendas)
            melhor = i;
    }

    printf("\n--- Melhor vendedor ---\n");
    printf("  %s - R$ %.2f\n", vend[melhor].nome, vend[melhor].totalVendas);
}

/* ============================================================
 * EXERCÍCIO 7 - Pacientes Prioritários
 * ============================================================ */
struct Paciente {
    char nome[50];
    int idade;
};

void exercicio7() {
    printf("\n============================\n");
    printf("  EXERCICIO 7 - PACIENTES\n");
    printf("============================\n");

    struct Paciente pac[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("\nPaciente %d:\n", i + 1);
        printf("  Nome: ");
        scanf(" %[^\n]", pac[i].nome);
        printf("  Idade: ");
        scanf("%d", &pac[i].idade);
    }

    printf("\n--- Pacientes prioritarios (idade >= 60) ---\n");
    for (i = 0; i < 5; i++) {
        if (pac[i].idade >= 60)
            printf("  %s - %d anos\n", pac[i].nome, pac[i].idade);
    }
}

/* ============================================================
 * EXERCÍCIO 8 - Desconto em Compras
 * ============================================================ */
struct Compra {
    char produto[50];
    float preco;
    int quantidade;
    float total;
};

void exercicio8() {
    printf("\n============================\n");
    printf("  EXERCICIO 8 - DESCONTO\n");
    printf("============================\n");

    struct Compra comp[5];
    float totalGeral = 0;
    int i;

    for (i = 0; i < 5; i++) {
        printf("\nProduto %d:\n", i + 1);
        printf("  Nome: ");
        scanf(" %[^\n]", comp[i].produto);
        printf("  Preco unitario: ");
        scanf("%f", &comp[i].preco);
        printf("  Quantidade: ");
        scanf("%d", &comp[i].quantidade);
        comp[i].total = comp[i].preco * comp[i].quantidade;
        totalGeral += comp[i].total;
    }

    float desconto = 0;
    if (totalGeral > 500.0)
        desconto = totalGeral * 0.05;

    printf("\n--- Resumo da compra ---\n");
    printf("  Total bruto : R$ %.2f\n", totalGeral);
    printf("  Desconto 5%% : R$ %.2f\n", desconto);
    printf("  Total final : R$ %.2f\n", totalGeral - desconto);
}

/* ============================================================
 * EXERCÍCIO 9 - Vencedor da Corrida
 * ============================================================ */
struct Atleta {
    char nome[50];
    float tempo; /* em segundos */
};

void exercicio9() {
    printf("\n============================\n");
    printf("  EXERCICIO 9 - ATLETAS\n");
    printf("============================\n");

    struct Atleta at[4];
    int i, vencedor = 0;

    for (i = 0; i < 4; i++) {
        printf("\nAtleta %d:\n", i + 1);
        printf("  Nome: ");
        scanf(" %[^\n]", at[i].nome);
        printf("  Tempo (s): ");
        scanf("%f", &at[i].tempo);
        if (at[i].tempo < at[vencedor].tempo)
            vencedor = i;
    }

    printf("\n--- Vencedor ---\n");
    printf("  %s - %.2f s\n", at[vencedor].nome, at[vencedor].tempo);
}

/* ============================================================
 * EXERCÍCIO 10 - Maior Temperatura
 * ============================================================ */
struct Sensor {
    char local[50];
    float temperatura;
};

void exercicio10() {
    printf("\n============================\n");
    printf(" EXERCICIO 10 - SENSORES\n");
    printf("============================\n");

    struct Sensor sen[5];
    int i, maior = 0;

    for (i = 0; i < 5; i++) {
        printf("\nSensor %d:\n", i + 1);
        printf("  Local: ");
        scanf(" %[^\n]", sen[i].local);
        printf("  Temperatura (C): ");
        scanf("%f", &sen[i].temperatura);
        if (sen[i].temperatura > sen[maior].temperatura)
            maior = i;
    }

    printf("\n--- Maior temperatura do dia ---\n");
    printf("  %s - %.1f C\n", sen[maior].local, sen[maior].temperatura);
}

/* ============================================================
 * MENU PRINCIPAL
 * ============================================================ */
int main() {
    int opcao;

    do {
        printf("\n========================================\n");
        printf("   ATIVIDADE PRATICA - STRUCT EM C\n");
        printf("========================================\n");
        printf(" 1. Desempenho de Alunos\n");
        printf(" 2. Estoque de Supermercado\n");
        printf(" 3. Bonus de Salario\n");
        printf(" 4. Carro Mais Economico\n");
        printf(" 5. Livros Extensos\n");
        printf(" 6. Melhor Vendedor\n");
        printf(" 7. Pacientes Prioritarios\n");
        printf(" 8. Desconto em Compras\n");
        printf(" 9. Vencedor da Corrida\n");
        printf("10. Maior Temperatura do Dia\n");
        printf(" 0. Sair\n");
        printf("----------------------------------------\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:  exercicio1();  break;
            case 2:  exercicio2();  break;
            case 3:  exercicio3();  break;
            case 4:  exercicio4();  break;
            case 5:  exercicio5();  break;
            case 6:  exercicio6();  break;
            case 7:  exercicio7();  break;
            case 8:  exercicio8();  break;
            case 9:  exercicio9();  break;
            case 10: exercicio10(); break;
            case 0:  printf("\nEncerrando...\n"); break;
            default: printf("\nOpcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}