#include <stdio.h>

int somar_digitos(int n) {
    int soma = 0;

    if (n < 0) {
        n = -n;  
    }

    while (n > 0) {
        soma += n % 10;  
        n /= 10;         
    }

    return soma;
}

int main() {
    int num;

    printf("Digite um número inteiro: ");
    scanf("%d", &num);

    int resultado = somar_digitos(num);

    printf("A soma dos dígitos de %d é: %d\n", num, resultado);

    return 0;
}

