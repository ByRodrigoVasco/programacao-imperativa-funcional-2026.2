#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Retangulo r1, r2;
    Ponto p;

    printf("Canto inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);

    printf("Canto superior direito (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);

    if (r1.sup_dir.x <= r1.inf_esq.x || r1.sup_dir.y <= r1.inf_esq.y)
    {
        printf("Erro: Retângulo Inválido!\n");
        return 0;
    }

    printf("Ponto (x y): ");
    scanf("%f %f", &p.x, &p.y);

    printf("\nÁrea: %.2f\n", area(r1));
    printf("Perímetro: %.2f\n", perimetro(r1));

    if (contemPonto(r1, p))
        printf("O ponto está dentro do retângulo.\n");
    else
        printf("O ponto está fora do retângulo.\n");

    // uma unica atribuicao copia todos os membros, inclusive os pontos internos
    r2 = r1;

    printf("Cópia r2: (%.2f, %.2f) até (%.2f, %.2f)\n",
           r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);

    return 0;
}

float area(Retangulo r)
{
    return (r.sup_dir.x - r.inf_esq.x) * (r.sup_dir.y - r.inf_esq.y);
}

float perimetro(Retangulo r)
{
    return 2 * ((r.sup_dir.x - r.inf_esq.x) + (r.sup_dir.y - r.inf_esq.y));
}

// um ponto sobre a borda conta como dentro
int contemPonto(Retangulo r, Ponto p)
{
    return p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
           p.y >= r.inf_esq.y && p.y <= r.sup_dir.y;
}
