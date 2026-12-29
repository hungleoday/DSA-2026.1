#include<stdio.h>
#include<stdlib.h>

int compare(const void* a, const void* b){
    int x = *(const int*)a, y = *(const int*)b;
    return (x > y) - (x < y);
}

void find_pair(int arr[], int n, int k){
    qsort(arr, n, sizeof(int), compare);
    int left = 0, right = 1, check = 0;
    while (right < n && left < n){
        if (right <= left){
            right = left + 1;
            continue;
        }
        long long diff = (long long) arr[right] - arr[left];
        if (diff < k) right++;
        else if (diff > k) left++;
        else{
            printf("(%d, %d)\n", arr[left], arr[right]);
            check = 1;
            int tmp = arr[left];
            while (left < n && arr[left] == tmp) left++;
        }
    }
    if (!check) printf("Pair not found");
}

int main(){
    int k;
    scanf("%d", &k);
    int num_element;
    if (scanf("%d", &num_element) != 1 || num_element < 1) return 1;
    int arr[num_element];
    for (int i = 0; i < num_element; i++){
        scanf("%d", &arr[i]);
    }
    find_pair(arr, num_element, k);
    return 0;
}
