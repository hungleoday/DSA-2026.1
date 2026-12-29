#include<stdio.h>

void find_floor_ceil(int arr[], int n, int target){
    int left = 0, right = n;
    while (left < right){
        int mid = left + (right - left) / 2;
        if (arr[mid] < target) left = mid + 1;
        else right = mid;
    }
    if (left < n && arr[left] == target){
        printf("%d %d", target, target);
        return;
    }
    if (left == 0) printf("None ");
    else printf("%d ", arr[left - 1]);
    if (left == n) printf("None");
    else printf("%d", arr[left]);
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
    find_floor_ceil(arr, num_element, target);
    return 0;
}
