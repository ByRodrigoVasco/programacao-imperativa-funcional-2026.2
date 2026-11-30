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
