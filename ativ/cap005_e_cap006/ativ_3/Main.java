package ativ_3;
public class Main {
    public static void main(String[] args) {

        int num = 10;
        num = "teste"; // <-- No java o erro aparece aqui em tempo de compilação, e por isso não é possível executar.

        int soma = num + 5;
        System.out.println("Soma: " + soma);
    }
}