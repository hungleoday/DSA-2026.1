#include<stdio.h>
#define MAX 1000

int n, m;
int adj[MAX][MAX];
int visited[MAX];

int dfs(int u){
    visited[u] = 1;
    int count = 1;
    for (int v = 0; v < n; v++){
        if (adj[u][v] && !visited[v]) count += dfs(v);
    }
    return count;
}

int main(){
    if (scanf("%d %d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for (int i = 0; i < m; i++){
        int u, v;
        if (scanf("%d %d", &u, &v) != 2) return 1;
        if (u < 0 || u >= n || v < 0 || v >= n) return 1;
        adj[u][v] = adj[v][u] = 1;
    }
    if (m == n - 1 && dfs(0) == n) printf("True");
    else printf("False");
    return 0;
}
