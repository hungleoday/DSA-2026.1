#include<stdio.h>

int find_index(int arr[], int n){
    for (int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            if (arr[i] == arr[j]) return i;
        }
    }
    return -1;
}

int main(){
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element < 1) return 1;
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    printf("%d", find_index(arr, num_element));
    return 0;
}
