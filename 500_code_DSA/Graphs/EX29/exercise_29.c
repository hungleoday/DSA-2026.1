#include<stdio.h>
#include<stdlib.h>
#include<limits.h>
#define MAX 1000

int n, m;
long long dist[MAX];

typedef struct{
    int u, v, weight;
} Edge;

int bellman_ford(Edge arr[], int source){
    for (int i = 0; i < n; i++) dist[i] = LLONG_MAX;
    dist[source] = 0;
    for (int i = 0; i < n - 1; i++){
        int check = 0;
        for (int j = 0; j < m; j++){
            int u = arr[j].u, v = arr[j].v;
            if (dist[u] == LLONG_MAX) continue;
            long long tmp = dist[u] + arr[j].weight;
            if (tmp < dist[v]){
                dist[v] = tmp;
                check = 1;
            }
        }
        if (!check) return 1;
    }
    for (int i = 0; i < m; i++){
        int u = arr[i].u, v = arr[i].v;
        if (dist[u] != LLONG_MAX && dist[u] + arr[i].weight < dist[v]) return 0;
    }
    return 1;
}

void print_result(){
    for (int i = 0; i < n; i++){
        if (i > 0) printf(" ");
        if (dist[i] == LLONG_MAX) printf("INF");
        else printf("%lld", dist[i]);
    }
}

int main(){
    int source;
    if (scanf("%d %d %d", &n, &m, &source) != 3) return 1;
    if (n < 1 || n > MAX || m < 0 || source < 0 || source >= n) return 1;
    Edge* arr = calloc((size_t)m + 1, sizeof(Edge));
    if (arr == NULL) return 1;
    for (int i = 0; i < m; i++){
        if (scanf("%d %d %d", &arr[i].u, &arr[i].v, &arr[i].weight) != 3) return 1;
        if (arr[i].u < 0 || arr[i].u >= n || arr[i].v < 0 || arr[i].v >= n) return 1;
    }
    if (bellman_ford(arr, source)) print_result();
    else printf("Negative cycle");
    free(arr);
    return 0;
}
