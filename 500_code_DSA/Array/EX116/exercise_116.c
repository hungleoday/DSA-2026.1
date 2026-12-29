#include<stdio.h>

int binary_search(int arr[], int n, int target){
    int left = 0, right = n - 1;
    while (left <= right){
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main(){
    int target;
    scanf("%d", &target);
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element < 1) return 1;
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    printf("%d", binary_search(arr, num_element, target));
    return 0;
}
