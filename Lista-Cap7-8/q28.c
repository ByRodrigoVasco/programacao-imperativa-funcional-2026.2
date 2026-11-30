#include <stdio.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define MAX_LIVROS 10

typedef struct
{
    char titulo[60];
    char autor[60];
    int ano;
    int disponivel;
} Livro;

void cadastrar(Livro livros[], int *total);
void listar(Livro livros[], int total);
int localizar(Livro livros[], int total);
void buscar(Livro livros[], int total);
void emprestar(Livro livros[], int total);
void devolver(Livro livros[], int total);
void exibeLivro(Livro livro);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Livro livros[MAX_LIVROS];
    int total = 0, opcao, lido, c;

    do
    {
        printf("\n=== Mini Biblioteca ===\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por título\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Escolha uma opção: ");

        lido = scanf("%d", &opcao);
        if (lido == EOF)
            break;
        if (lido != 1)
        {
            // descarta o que foi digitado errado
            while ((c = getchar()) != '\n' && c != EOF);
            opcao = -1;
        }

        switch (opcao)
        {
            case 1:
                cadastrar(livros, &total);
                break;
            case 2:
                listar(livros, total);
                break;
            case 3:
                buscar(livros, total);
                break;
            case 4:
                emprestar(livros, total);
                break;
            case 5:
                devolver(livros, total);
                break;
            case 0:
                printf("Saindo do programa...\n");
                break;
            default:
                printf("Erro: Opção Inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}

void cadastrar(Livro livros[], int *total)
{
    if (*total == MAX_LIVROS)
    {
        printf("Biblioteca cheia!\n");
        return;
    }

    printf("Título: ");
    scanf(" %59[^\n]", livros[*total].titulo);
    printf("Autor: ");
    scanf(" %59[^\n]", livros[*total].autor);
    printf("Ano: ");
    scanf("%d", &livros[*total].ano);

    livros[*total].disponivel = 1;
    (*total)++;

    printf("Livro cadastrado.\n");
}

void exibeLivro(Livro livro)
{
    printf("%s - %s (%d) - %s\n", livro.titulo, livro.autor, livro.ano,
           livro.disponivel ? "disponível" : "indisponível");
}

void listar(Livro livros[], int total)
{
    int i;

    if (total == 0)
        printf("Nenhum livro cadastrado.\n");

    for (i = 0; i < total; i++)
        exibeLivro(livros[i]);
}

// le um titulo e devolve a posicao do livro, ou -1 se nao existir
int localizar(Livro livros[], int total)
{
    char titulo[60];
    int i;

    printf("Título: ");
    scanf(" %59[^\n]", titulo);

    for (i = 0; i < total; i++)
        if (strcmp(livros[i].titulo, titulo) == 0)
            return i;

    printf("Livro não encontrado.\n");
    return -1;
}

void buscar(Livro livros[], int total)
{
    int i = localizar(livros, total);

    if (i != -1)
        exibeLivro(livros[i]);
}

void emprestar(Livro livros[], int total)
{
    int i = localizar(livros, total);

    if (i == -1)
        return;

    if (livros[i].disponivel)
    {
        livros[i].disponivel = 0;
        printf("Empréstimo realizado.\n");
    }
    else
    {
        printf("Esse livro já está emprestado.\n");
    }
}

void devolver(Livro livros[], int total)
{
    int i = localizar(livros, total);

    if (i == -1)
        return;

    if (!livros[i].disponivel)
    {
        livros[i].disponivel = 1;
        printf("Devolução realizada.\n");
    }
    else
    {
        printf("Esse livro não está emprestado.\n");
    }
}
