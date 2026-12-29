#include<stdio.h>

int is_toeplitz(int m, int n, int arr[m][n]){
    for (int i = 1; i < m; i++){
        for (int j = 1; j < n; j++){
            if (arr[i][j] != arr[i - 1][j - 1]) return 0;
        }
    }
    return 1;
}

int main(){
    int m, n;
    if (scanf("%d %d", &m, &n) != 2 || m < 1 || n < 1 || m > 300 || n > 300) return 1;
    int arr[m][n];
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    if (is_toeplitz(m, n, arr)) printf("True");
    else printf("False");
    return 0;
}
