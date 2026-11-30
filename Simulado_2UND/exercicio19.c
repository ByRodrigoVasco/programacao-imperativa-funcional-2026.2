#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

typedef enum
{
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct
{
    char nome[50];
    Nivel nivel;
} Usuario;

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Usuario usuario;
    int nivel;

    printf("Digite o nome do usuário: ");
    scanf(" %49[^\n]", usuario.nome);

    printf("Digite o nível (1 = Visitante, 2 = Usuário, 3 = Administrador): ");
    scanf("%d", &nivel);
    usuario.nivel = nivel;

    printf("\n%s: ", usuario.nome);

    switch (usuario.nivel)
    {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuários\n");
            break;
        default:
            printf("Erro: Nível Inválido!\n");
    }

    return 0;
}
