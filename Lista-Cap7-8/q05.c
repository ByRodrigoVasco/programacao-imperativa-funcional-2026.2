#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 8

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int v[TAM];
    int i, x, posicao;

    for (i = 0; i < TAM; i++)
    {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &v[i]);
    }

    printf("Digite o valor a buscar: ");
    scanf("%d", &x);

    printf("\nSoma: %d\n", somaVetor(v, TAM));
    printf("Maior valor: %d\n", maiorValor(v, TAM));

    posicao = buscaValor(v, TAM, x);
    if (posicao == -1)
        printf("%d não existe no vetor (retorno -1)\n", x);
    else
        printf("%d encontrado na posição %d do vetor\n", x, posicao);

    return 0;
}

int somaVetor(int v[], int n)
{
    int i, soma = 0;

    for (i = 0; i < n; i++)
        soma += v[i];

    return soma;
}

int maiorValor(int v[], int n)
{
    int i, maior = v[0];

    for (i = 1; i < n; i++)
        if (v[i] > maior)
            maior = v[i];

    return maior;
}

int buscaValor(int v[], int n, int x)
{
    int i;

    for (i = 0; i < n; i++)
        if (v[i] == x)
            return i;

    return -1;
}
