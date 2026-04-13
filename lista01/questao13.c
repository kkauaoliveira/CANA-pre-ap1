/*
ler n, m
se n == 0:
    retornar 1
resultado ← floor(m * log10(n)) + 1
imprimir resultado
*/

#include <stdio.h>
#include <math.h>

int main() {
    int n, m;
    scanf("%d %d", &n, &m);

    if (n == 0) {
        printf("1\n");
        return 0;
    }

    int digitos = (int)(m * log10(n)) + 1;
    printf("%d\n", digitos);

    return 0;
}