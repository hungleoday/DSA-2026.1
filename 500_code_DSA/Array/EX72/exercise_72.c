#include<stdio.h>
#include<stdlib.h>

void find_pair(int arr[], int n){
    int left = 0, right = 1;
    long long min_sum = llabs((long long) arr[0] + arr[1]);
    for (int i = 0; i < n - 1; i++){
        for (int j = i + 1; j < n; j++){
            long long sum = llabs((long long) arr[i] + arr[j]);
            if (sum < min_sum){
                min_sum = sum;
                left = i;
                right = j;
            }
        }
    }
    printf("(%d, %d)", arr[left], arr[right]);
}

int main(){
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element < 2) return 1;
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_pair(arr, num_element);
    return 0;
}
