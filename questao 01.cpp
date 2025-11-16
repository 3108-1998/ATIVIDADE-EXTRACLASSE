#include <stdio.h>

#define TAM 10

float calcularMedia(int vet[]) {
    int soma = 0;
    for (int i = 0; i < TAM; i++) {
        soma += vet[i];
    }
    return (float)soma / TAM;
}

int encontrarMaior(int vet[]) {
    int maior = vet[0];
    for (int i = 1; i < TAM; i++) {
        if (vet[i] > maior)
            maior = vet[i];
    }
    return maior;
}

int encontrarMenor(int vet[]) {
    int menor = vet[0];
    for (int i = 1; i < TAM; i++) {
        if (vet[i] < menor)
            menor = vet[i];
    }
    return menor;
}

int contarPares(int vet[]) {
    int pares = 0;
    for (int i = 0; i < TAM; i++) {
        if (vet[i] % 2 == 0)
            pares++;
    }
    return pares;
}

int main() {
    int numeros[TAM];

    printf("Digite 10 numeros inteiros:\n");
    for (int i = 0; i < TAM; i++) {
        scanf("%d", &numeros[i]);
    }

    float media = calcularMedia(numeros);
    int maior = encontrarMaior(numeros);
    int menor = encontrarMenor(numeros);
    int pares = contarPares(numeros);

    printf("\nResultados:\n");
    printf("Media: %.2f\n", media);
    printf("Maior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Quantidade de pares: %d\n", pares);

    return 0;
}

