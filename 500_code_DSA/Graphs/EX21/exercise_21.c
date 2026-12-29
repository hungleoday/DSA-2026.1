#include<stdio.h>
#define MAX 1000

int n, m;
int adj[MAX][MAX];
int visited[MAX], active[MAX];

int has_cycle(int u){
    visited[u] = 1;
    active[u] = 1;
    for (int v = 0; v < n; v++){
        if (!adj[u][v]) continue;
        if (active[v]) return 1;
        if (!visited[v] && has_cycle(v)) return 1;
    }
    active[u] = 0;
    return 0;
}

int main(){
    if (scanf("%d %d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for (int i = 0; i < m; i++){
        int u, v;
        if (scanf("%d %d", &u, &v) != 2) return 1;
        if (u < 0 || u >= n || v < 0 || v >= n) return 1;
        adj[u][v] = 1;
    }
    for (int i = 0; i < n; i++){
        if (!visited[i] && has_cycle(i)){
            printf("False");
            return 0;
        }
    }
    printf("True");
    return 0;
}
