#include<stdio.h>

void print_frequency(int arr[], int n){
    int i = 0;
    while (i < n){
        int j = i + 1;
        while (j < n && arr[j] == arr[i]) j++;
        printf("%d %d\n", arr[i], j - i);
        i = j;
    }
}

int main(){
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element < 1) return 1;
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    print_frequency(arr, num_element);
    return 0;
}
