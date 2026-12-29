#include<stdio.h>

void sort_array(int arr[], int n){
    int left = 0, right = n - 1;
    while (left < n - 1 && arr[left] < arr[left + 1]) left++;
    if (left == n - 1) return;
    while (right > 0 && arr[right] > arr[right - 1]) right--;
    int tmp = arr[left];
    arr[left] = arr[right];
    arr[right] = tmp;
}

int main(){
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element < 1) return 1;
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    sort_array(arr, num_element);
    for (int i = 0; i < num_element; i++){
        if (i > 0) printf(" ");
        printf("%d", arr[i]);
    }
    return 0;
}
