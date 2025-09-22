int main() {
    int num = 10;

    printf("Valor inicial: %d\n", num);

    dobrarValor(num);
    printf("Dobrar por valor: %d\n", num);

    dobrarReferencia(&num);
    printf("Dobrar por referência: %d\n", num);

    return 0;
}
