int fatorial(int n) {
    int fat = 1;
    for (int i = 1; i <= n; i++) {
        fat *= i;
    }
    return fat;
}

int main() {
    int opcao, num;

    do {
        printf("\nOpções:\n");
        printf("1. Calcular o quadrado de um número\n");
        printf("2. Calcular o fatorial de um número\n");
        printf("3. Sair\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                printf("Digite um número: ");
                scanf("%d", &num);
                printf("Quadrado de %d = %d\n", num, num * num);
                break;

            case 2:
                printf("Digite um número: ");
                scanf("%d", &num);
                printf("Fatorial de %d = %d\n", num, fatorial(num));
                break;

            case 3:
                printf("Saindo\n");
                break;

            default:
                printf("Opção inválida\n");
        }
    } while(opcao != 3);

    return 0;
}
