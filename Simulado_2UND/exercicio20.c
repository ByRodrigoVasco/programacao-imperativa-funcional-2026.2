#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

typedef struct
{
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Horario inicio, fim;
    int minutos;

    printf("Digite o horário de início (hora minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);

    printf("Digite o horário de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    minutos = duracao(inicio, fim);

    if (minutos < 0)
        printf("Erro: o fim deve ser depois do início.\n");
    else
        printf("Duração: %d minutos (%dh%02dmin)\n", minutos, minutos / 60, minutos % 60);

    return 0;
}

int duracao(Horario ini, Horario fim)
{
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}
