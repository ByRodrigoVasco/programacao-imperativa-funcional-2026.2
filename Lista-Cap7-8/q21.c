#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

typedef struct
{
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Tempo a, b, soma;

    printf("Primeiro tempo (horas minutos segundos): ");
    scanf("%d %d %d", &a.horas, &a.minutos, &a.segundos);

    printf("Segundo tempo (horas minutos segundos): ");
    scanf("%d %d %d", &b.horas, &b.minutos, &b.segundos);

    soma = somaTempo(a, b);

    printf("Soma: %02d:%02d:%02d\n", soma.horas, soma.minutos, soma.segundos);

    return 0;
}

Tempo somaTempo(Tempo a, Tempo b)
{
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos + r.segundos / 60;
    r.horas = a.horas + b.horas + r.minutos / 60;

    r.segundos %= 60;
    r.minutos %= 60;

    return r;
}
