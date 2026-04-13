/*
Existem apenas 10 caracteres possíveis = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9}
inicializa um vetor cont[10] apenas com 0's
Percorrer as duas cadeias uma única vez,
    incremendo +1 se tiver o numero em s1
    decremento -1 se tiver o numero em s2
assim, se tiver numeros iguais em cada vetor S mas em posicoes diferentes ele ira funcionar e se no final o vetor cont permanecer 0 eh um anagrama.


se tamanho(S1) ≠ tamanho(S2):
    retorne falso

criar vetor cont[0..9] inicializado com 0

para i de 0 até n−1:
    cont[S1[i]] ← cont[S1[i]] + 1
    cont[S2[i]] ← cont[S2[i]] − 1

para i de 0 até 9:
    se cont[i] ≠ 0:
        retorne falso

retorne verdadeiro
*/

#include <stdio.h>
#include <string.h>

int saoAnagramas(char s1[], char s2[]) {
    int cont[10] = {0};
    int n = strlen(s1);

    if (strlen(s2) != n)
        return 0;

    for (int i = 0; i < n; i++) {
        cont[s1[i] - '0']++;
        cont[s2[i] - '0']--;
    }

    for (int i = 0; i < 10; i++) {
        if (cont[i] != 0)
            return 0;
    }

    return 1;
}