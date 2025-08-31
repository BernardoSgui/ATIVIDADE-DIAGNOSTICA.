
int main() {
    int valor;
    int n100, n50, n20, n10, n5, n2;

    printf("Digite o valor a ser sacado: ");
    scanf("%d", &valor);

    if (valor <= 0 || valor % 2 == 1) {
        printf("Erro: valor nao pode ser pago exatamente com as cedulas disponiveis.");
    } else {
        n100 = valor / 100;
        valor %= 100;

        n50 = valor / 50;
        valor %= 50;

        n20 = valor / 20;
        valor %= 20;

        n10 = valor / 10;
        valor %= 10;

        n5 = valor / 5;
        valor %= 5;

        n2 = valor / 2;
        valor %= 2;

        printf("Cedulas entregues:\n");
        if (n100 > 0) printf("%d de 100\n", n100);
        if (n50 > 0)  printf("%d de 50\n", n50);
        if (n20 > 0)  printf("%d de 20\n", n20);
        if (n10 > 0)  printf("%d de 10\n", n10);
        if (n5 > 0)   printf("%d de 5\n", n5);
        if (n2 > 0)   printf("%d de 2\n", n2);
    }

    return 0;
}