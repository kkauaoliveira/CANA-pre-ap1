#include <stdio.h>

void print(int b[], int k);
void bubbleSort(int v[], int n);
void selectionSort(int v[], int n);
void insertionSort(int v[], int n);

int main(){
    int A[] = {5, 8, 2, 3, 1};
    int k = sizeof(A) / sizeof(A[0]);
    int n = 5;

    selectionSort (A, k);
    print(A, k);
}

void print(int b[], int k){
    for (int i = 0; i < k; i++){
        printf("%d ", b[i]);
    }
    
}

void bubbleSort(int v[], int n) {
    int i, j, temp;

    for (i = n - 1; i > 0; i--) {
        for (j = 0; j < i; j++) {
            if (v[j] > v[j + 1]) {
                temp = v[j];
                v[j] = v[j + 1];
                v[j + 1] = temp;
            }
        }
    }
}

void selectionSort(int v[], int n) {
    int i, j, min, temp; 
    /*
    {5, 8, 2, 3, 1}
                 m
    temp = 5
    v[i]= 1                 
    */

    for (i = 0; i < n - 1; i++) {
        min = i;

        for (j = i + 1; j < n; j++) {
            if (v[j] < v[min]) {
                min = j;
            }
        }

        temp = v[i];
        v[i] = v[min];
        v[min] = temp;
    }
}

void insertionSort(int v[], int n) {
    int i, j, chave;

    for (i = 1; i < n; i++) {
        chave = v[i];
        j = i - 1;

        while (j >= 0 && v[j] > chave) {
            v[j + 1] = v[j];
            j--;
        }

        v[j + 1] = chave;
    }
}