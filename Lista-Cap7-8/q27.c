#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 3

typedef union { int i; float f; char c; } Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct
{
    Tipo tipo;
    Valor valor;
} Registro;

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Registro registros[TAM];
    int i, tipo;

    for (i = 0; i < TAM; i++)
    {
        do
        {
            printf("Registro %d - tipo (0 = inteiro, 1 = real, 2 = caractere): ", i + 1);
            if (scanf("%d", &tipo) != 1)
                return 0;
        } while (tipo < INTEIRO || tipo > CARACTERE);

        registros[i].tipo = tipo;
        printf("Valor: ");

        switch (registros[i].tipo)
        {
            case INTEIRO:
                scanf("%d", &registros[i].valor.i);
                break;
            case REAL:
                scanf("%f", &registros[i].valor.f);
                break;
            case CARACTERE:
                scanf(" %c", &registros[i].valor.c);
                break;
        }
    }

    printf("\n");
    for (i = 0; i < TAM; i++)
    {
        switch (registros[i].tipo)
        {
            case INTEIRO:
                printf("Registro %d (inteiro): %d\n", i + 1, registros[i].valor.i);
                break;
            case REAL:
                printf("Registro %d (real): %.2f\n", i + 1, registros[i].valor.f);
                break;
            case CARACTERE:
                printf("Registro %d (caractere): %c\n", i + 1, registros[i].valor.c);
                break;
        }
    }

    // os membros da uniao dividem a mesma area de memoria, entao o tamanho dela
    // e o do maior membro: int e float ocupam 4 bytes e char ocupa 1, logo 4
    printf("\nsizeof(Valor) = %d bytes\n", (int)sizeof(Valor));

    return 0;
}
