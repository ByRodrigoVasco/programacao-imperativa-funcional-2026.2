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
