/*
ler n
resultado ← floor(sqrt(n))
imprimir resultado
*/

#include <stdio.h>
#include <math.h>

int main() {
    long long n;
    scanf("%lld", &n);

    long long abertos = (long long) sqrt(n);
    printf("%lld\n", abertos);

    return 0;
}