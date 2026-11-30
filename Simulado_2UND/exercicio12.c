#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 10

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    float temperaturas[TAM];
    float soma = 0, media, maior;
    int i, posicao = 0, acima = 0;

    for (i = 0; i < TAM; i++)
    {
        printf("Digite a temperatura máxima do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];
    }

    media = soma / TAM;
    maior = temperaturas[0];

    for (i = 0; i < TAM; i++)
    {
        if (temperaturas[i] > maior)
        {
            maior = temperaturas[i];
            posicao = i;
        }

        if (temperaturas[i] > media)
            acima++;
    }

    printf("\nTemperatura média: %.2f\n", media);
    printf("Maior temperatura: %.2f (posição %d)\n", maior, posicao + 1);
    printf("Dias acima da média: %d\n", acima);

    return 0;
}
