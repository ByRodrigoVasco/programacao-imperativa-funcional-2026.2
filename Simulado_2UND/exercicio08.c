#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

int somaDigitos(int n);
long potencia(int base, int exp);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int numero, base, expoente;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &numero);

    if (numero < 0)
        printf("Erro: o número não pode ser negativo.\n");
    else
        printf("Soma dos dígitos: %d\n", somaDigitos(numero));

    printf("Digite a base e o expoente: ");
    scanf("%d %d", &base, &expoente);

    if (expoente < 0)
        printf("Erro: o expoente não pode ser negativo.\n");
    else
        printf("%d elevado a %d = %ld\n", base, expoente, potencia(base, expoente));

    return 0;
}

int somaDigitos(int n)
{
    // caso base: numero com um unico digito
    if (n < 10)
        return n;

    // passo recursivo: ultimo digito + soma do restante
    return n % 10 + somaDigitos(n / 10);
}

long potencia(int base, int exp)
{
    // caso base: expoente zero
    if (exp == 0)
        return 1;

    // passo recursivo
    return base * potencia(base, exp - 1);
}
