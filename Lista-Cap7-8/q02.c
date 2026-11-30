#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TAMANHO 15

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int vet[TAMANHO];
    int num, i, n = 0;

    do
    {
        printf("Número: ");
        if (scanf("%d", &num) != 1)
            break;

        if (num != 0)
        {
            if (n == TAMANHO)
            {
                printf("BUFFER LOTADO\n");
                break;
            }
            vet[n++] = num;
        }
    } while (num != 0);

    printf("\nValores na ordem inversa: ");
    for (i = n - 1; i >= 0; i--)
        printf("%d ", vet[i]);
    printf("\n");

    return 0;
}
