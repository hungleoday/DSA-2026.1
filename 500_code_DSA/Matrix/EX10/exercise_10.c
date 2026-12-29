#include<stdio.h>

int count_negative(int m, int n, int arr[m][n]){
    int i = 0, j = n - 1, count = 0;
    while (i < m && j >= 0){
        if (arr[i][j] < 0){
            count += j + 1;
            i++;
        }
        else j--;
    }
    return count;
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
    printf("%d", count_negative(m, n, arr));
    return 0;
}
