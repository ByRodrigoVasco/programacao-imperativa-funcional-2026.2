#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TARIFA 5.0

typedef struct
{
    int hora;
    int minuto;
} Hora;

typedef struct
{
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int permanencia(Veiculo v);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Veiculo v;
    int minutos, horasCobradas;

    printf("Placa: ");
    scanf("%9s", v.placa);
    printf("Entrada (hora minuto): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);
    printf("Saída (hora minuto): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = permanencia(v);

    if (minutos < 0)
    {
        printf("Erro: a saída deve ser depois da entrada.\n");
    }
    else
    {
        // somar 59 antes de dividir arredonda a fracao de hora para cima
        horasCobradas = (minutos + 59) / 60;

        printf("\nVeículo: %s\n", v.placa);
        printf("Permanência: %dh%02dmin\n", minutos / 60, minutos % 60);
        printf("Valor a pagar: R$ %.2f\n", horasCobradas * TARIFA);
    }

    return 0;
}

// devolve o tempo de permanencia em minutos
int permanencia(Veiculo v)
{
    return (v.saida.hora * 60 + v.saida.minuto) - (v.entrada.hora * 60 + v.entrada.minuto);
}
