#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct
{
    int codigo;
    float valor;
    Status status;
} Pedido;

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Pedido pedidos[TAM];
    char *nomes[3] = {"Pendente", "Pago", "Entregue"};
    int quantidade[3] = {0};
    float total[3] = {0};
    int i, status, codigo, achou = -1;

    for (i = 0; i < TAM; i++)
    {
        printf("Pedido %d\n", i + 1);
        printf("Código: ");
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: R$ ");
        scanf("%f", &pedidos[i].valor);

        do
        {
            printf("Status (0 = Pendente, 1 = Pago, 2 = Entregue): ");
            if (scanf("%d", &status) != 1)
                return 0;
        } while (status < PENDENTE || status > ENTREGUE);

        pedidos[i].status = status;
        printf("\n");
    }

    printf("Código do pedido que vai mudar de status: ");
    scanf("%d", &codigo);

    for (i = 0; i < TAM; i++)
    {
        if (pedidos[i].codigo == codigo)
        {
            achou = i;
            break;
        }
    }

    if (achou == -1)
    {
        printf("Pedido não encontrado.\n");
    }
    else
    {
        do
        {
            printf("Novo status (0 = Pendente, 1 = Pago, 2 = Entregue): ");
            if (scanf("%d", &status) != 1)
                return 0;
        } while (status < PENDENTE || status > ENTREGUE);

        pedidos[achou].status = status;
    }

    for (i = 0; i < TAM; i++)
    {
        quantidade[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n");
    for (i = PENDENTE; i <= ENTREGUE; i++)
        printf("%s: %d pedido(s), total R$ %.2f\n", nomes[i], quantidade[i], total[i]);

    return 0;
}
