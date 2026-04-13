/*
Questão 11 – Divisores Despojados

Um número é despojado se:
- é produto de dois ou mais primos distintos
- nenhum primo aparece com expoente maior que 1

Ideia:
1. Fatorar n
2. Gerar todos os divisores de n
3. Verificar quais divisores são despojados
*/

#include <stdio.h>

long long fatores[20];
int expoentes[20];
int qtdFatores = 0;

void fatorar(long long n) {
    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            fatores[qtdFatores] = i;
            expoentes[qtdFatores] = 0;

            while (n % i == 0) {
                expoentes[qtdFatores]++;
                n /= i;
            }
            qtdFatores++;
        }
    }
    if (n > 1) {
        fatores[qtdFatores] = n;
        expoentes[qtdFatores] = 1;
        qtdFatores++;
    }
}

int contarDespojados() {
    int total = 0;
    int limite = 1;

    for (int i = 0; i < qtdFatores; i++)
        limite *= (expoentes[i] + 1);

    for (int mask = 0; mask < limite; mask++) {
        int aux = mask;
        int primosUsados = 0;
        int valido = 1;

        for (int i = 0; i < qtdFatores; i++) {
            int e = aux % (expoentes[i] + 1);
            aux /= (expoentes[i] + 1);

            if (e > 1) {
                valido = 0;
                break;
            }
            if (e == 1)
                primosUsados++;
        }

        if (valido && primosUsados >= 2)
            total++;
    }

    return total;
}

int main() {
    long long n;
    scanf("%lld", &n);

    fatorar(n);
    printf("%d\n", contarDespojados());

    return 0;
}