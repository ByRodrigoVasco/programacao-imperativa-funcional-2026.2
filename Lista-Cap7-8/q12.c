#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

void exibeTabuleiro(char tab[3][3]);
char verificaVencedor(char tab[3][3]);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char tab[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    char jogador = 'X';
    char resultado = ' ';
    int linha, coluna, lidos, c, jogadas = 0;

    exibeTabuleiro(tab);

    while (resultado == ' ' && jogadas < 9)
    {
        printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);
        lidos = scanf("%d %d", &linha, &coluna);

        if (lidos == EOF)
            return 0;

        if (lidos != 2)
        {
            // descarta o que foi digitado errado
            while ((c = getchar()) != '\n' && c != EOF);
            printf("Entrada inválida!\n");
            continue;
        }

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2)
        {
            printf("Posição fora do tabuleiro!\n");
            continue;
        }

        if (tab[linha][coluna] != ' ')
        {
            printf("Posição já ocupada!\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        jogadas++;
        exibeTabuleiro(tab);
        resultado = verificaVencedor(tab);

        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    if (resultado == ' ')
        printf("Deu empate!\n");
    else
        printf("O jogador %c venceu!\n", resultado);

    return 0;
}

void exibeTabuleiro(char tab[3][3])
{
    int i;

    printf("\n    0   1   2\n");
    for (i = 0; i < 3; i++)
    {
        printf("%d   %c | %c | %c\n", i, tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2)
            printf("   ---+---+---\n");
    }
    printf("\n");
}

// devolve 'X' ou 'O' se houver vencedor, ou espaco se ainda nao houver
char verificaVencedor(char tab[3][3])
{
    int i;

    for (i = 0; i < 3; i++)
    {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return tab[0][i];
    }

    if (tab[1][1] != ' ')
    {
        if (tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
            return tab[1][1];
        if (tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
            return tab[1][1];
    }

    return ' ';
}
