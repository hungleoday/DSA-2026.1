#include<stdio.h>

void swap(int* a, int* b){
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void rotate_matrix(int n, int arr[n][n]){
    for (int i = 0; i < n; i++){
        for (int j = i + 1; j < n; j++){
            swap(&arr[i][j], &arr[j][i]);
        }
    }
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n / 2; j++){
            swap(&arr[i][j], &arr[i][n - 1 - j]);
        }
    }
}

int main(){
    int n;
    if (scanf("%d", &n) != 1 || n < 1 || n > 300) return 1;
    int arr[n][n];
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    rotate_matrix(n, arr);
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (j > 0) printf(" ");
            printf("%d", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
