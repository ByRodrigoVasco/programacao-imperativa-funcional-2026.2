# Exercicio 01

Código da questão:

```c
int a = 8, b = 3;
if (a > 5)
    if (b > 5)
        printf("X\n");
else
    printf("Y\n");
printf("Z\n");
```

Alternativa correta: **b**.

A saída é Y e, em seguida, Z. O else sem chaves se liga ao if mais próximo que ainda não tem else, que é o `if (b > 5)`, mesmo que a indentação sugira outra coisa. Como a > 5 é verdadeiro, a execução entra no primeiro if; b > 5 é falso, então o else imprime Y. O `printf("Z\n")` fica fora das decisões e sempre executa.

# Exercicio 02

Código da questão:

```c
int op = 2, t = 0;
switch (op) {
    case 1: t += 1;
    case 2: t += 2;
    case 3: t += 3; break;
    case 4: t += 4;
}
printf("%d\n", t);
```

Alternativa correta: **c**.

O valor impresso é 5. Como op vale 2, a execução começa no case 2 e t passa a valer 2. Esse case não tem break, então a execução continua no case 3 (fall-through) e t passa a valer 5. O break do case 3 encerra o switch.

# Exercicio 05

Código da questão:

```c
void troca(int a, int b) {
    int t = a;
    a = b;
    b = t;
}

int main() {
    int x = 3, y = 7;
    troca(x, y);
    printf("%d %d\n", x, y);
    return 0;
}
```

Alternativa correta: **d**.

A saída é `3 7`. Em C os parâmetros são passados por valor, então a função troca() recebe em a e b cópias de x e y. A troca acontece só nessas cópias, que deixam de existir quando a função termina, e x e y continuam iguais na main.

# Exercicio 06

Código da questão:

```c
int f(int n) {
    if (n <= 1) return 1;
    return n + f(n - 1);
}
```

Alternativa correta: **a**.

f(4) = 4 + f(3) = 4 + 3 + f(2) = 4 + 3 + 2 + f(1). No caso base f(1) devolve 1, então o resultado é 4 + 3 + 2 + 1 = **10**.

# Exercicio 10

Código da questão:

```c
int m[3][3] = { {1, 2, 3},
                {4, 5, 6},
                {7, 8, 9} };

printf("%d\n", m[0][2] + m[1][1] + m[2][0]);
```

Alternativa correta: **c**.

Os índices começam em zero e seguem a ordem [linha][coluna]. m[0][2] = 3, m[1][1] = 5 e m[2][0] = 7, que são os elementos da diagonal secundária. A soma é 3 + 5 + 7 = 15.

# Exercicio 11

Código da questão:

```c
char s[20] = "PROVA";
strcat(s, "2026");
printf("%d %s\n", strlen(s), s);
```

Alternativa correta: **b**.

A saída é `9 PROVA2026`. A função strcat() acrescenta "2026" no final de "PROVA", e o vetor tem espaço suficiente. A strlen() conta os caracteres antes do terminador \0, que são 5 de PROVA mais 4 de 2026. Como strlen() devolve um size_t, o especificador mais correto seria `%zu`.

# Exercicio 16

Código da questão:

```c
typedef struct { int x, y; } P;
P a = {1, 2}, b;
b = a;
b.x = 9;
printf("%d %d\n", a.x, b.x);
```

Alternativa correta: **c**.

A saída é `1 9`. Estruturas do mesmo tipo podem ser atribuídas, e `b = a;` copia o conteúdo de todos os membros. b é uma cópia independente, então alterar b.x não muda a.x.

# Exercicio 17

Código da questão:

```c
typedef union {
    char c[8];
    int i;
    double d;
} Dado;
```

Alternativa correta: **d**.

sizeof(Dado) é 8. Em uma união todos os membros compartilham a mesma área de memória, então o tamanho é o do maior membro, e não a soma deles. Tanto o vetor c[8] quanto o double ocupam 8 bytes.
