struct Livro {
    char titulo[50];
    char autor[50];
    int anoPublicacao;
};

int main() {

    int num[5] = {10, 20, 30, 40, 50};

    printf("Array de inteiros:\n");
    for(int i = 0; i < 5; i++) {
        printf("%d ", num[i]);
    }
    printf("\n");

    struct Livro livro1 = {"Título do Livro", "Autor do Livro", 2000};

    printf("Livro: %s\nAutor: %s\nAno: %d\n", livro1.titulo, livro1.autor, livro1.anoPublicacao);

    return 0;
}