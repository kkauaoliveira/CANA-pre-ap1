/*
Questão 10 – Números Primos no intervalo de 1 a n

Ideia:
Utiliza o Crivo de Eratóstenes para marcar os números que não são primos.
Inicialmente, todos os números são considerados primos. Em seguida, para
cada número primo encontrado, seus múltiplos são marcados como não primos.

Pseudocódigo:
se n < 2:
    não há primos

criar vetor primo[0..n] inicializado como verdadeiro
primo[0] ← falso
primo[1] ← falso

para i de 2 até √n:
    se primo[i]:
        para j de i*i até n, passo i:
            primo[j] ← falso

para i de 2 até n:
    se primo[i]:
        imprima i
*/

#include <stdio.h>
#include <math.h>

void primosAteN(int n) {
    int primo[n + 1];

    for (int i = 0; i <= n; i++)
        primo[i] = 1;

    primo[0] = 0;
    primo[1] = 0;

    for (int i = 2; i * i <= n; i++) {
        if (primo[i]) {
            for (int j = i * i; j <= n; j += i) {
                primo[j] = 0;
            }
        }
    }

    for (int i = 2; i <= n; i++) {
        if (primo[i]) {
            printf("%d ", i);
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);
    primosAteN(n);
    return 0;
}