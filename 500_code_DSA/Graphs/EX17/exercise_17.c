#include<stdio.h>
#include<stdlib.h>

typedef struct{
    int u, v;
} Edge;

long long count_paths(Edge arr[], int n, int m, int source, int target, int k){
    long long ways[n], next[n];
    for (int i = 0; i < n; i++) ways[i] = 0;
    ways[source] = 1;
    for (int step = 0; step < k; step++){
        for (int i = 0; i < n; i++) next[i] = 0;
        for (int i = 0; i < m; i++){
            int u = arr[i].u, v = arr[i].v;
            next[v] += ways[u];
        }
        for (int i = 0; i < n; i++) ways[i] = next[i];
    }
    return ways[target];
}

int main(){
    int n, m, source, target, k;
    if (scanf("%d %d", &n, &m) != 2 || n <= 0 || n > 10000 || m < 0) return 1;
    Edge* arr = calloc((size_t)m + 1, sizeof(Edge));
    if (arr == NULL) return 1;
    for (int i = 0; i < m; i++){
        if (scanf("%d %d", &arr[i].u, &arr[i].v) != 2) return 1;
        if (arr[i].u < 0 || arr[i].u >= n || arr[i].v < 0 || arr[i].v >= n) return 1;
    }
    if (scanf("%d %d %d", &source, &target, &k) != 3) return 1;
    if (source < 0 || source >= n || target < 0 || target >= n || k < 0) return 1;
    printf("%lld", count_paths(arr, n, m, source, target, k));
    free(arr);
    return 0;
}
