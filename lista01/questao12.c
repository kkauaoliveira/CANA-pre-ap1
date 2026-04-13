#include <stdio.h>

#define MAXN 50

int adj[MAXN][6];   // lista de vizinhos
int grau[MAXN];     // quantos vizinhos cada lajota tem
long long dp[MAXN];

int main() {
    int n;
    scanf("%d", &n);

    /* Exemplo de preenchimento das vizinhanças
       (na prática, isso viria da estrutura fixa do caminho hexagonal) */

    for (int i = 0; i <= n; i++)
        grau[i] = 0;

    /* Exemplo simples: i conecta com i+1 e i+2 (se existirem) */
    for (int i = 0; i <= n; i++) {
        if (i + 1 <= n)
            adj[i][grau[i]++] = i + 1;
        if (i + 2 <= n)
            adj[i][grau[i]++] = i + 2;
    }

    // Programação dinâmica
    for (int i = 0; i <= n; i++)
        dp[i] = 0;

    dp[0] = 1;

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j < grau[i]; j++) {
            int v = adj[i][j];
            dp[v] += dp[i];
        }
    }

    printf("%lld\n", dp[n]);

    return 0;
}