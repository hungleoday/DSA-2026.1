#include<stdio.h>
#define MAX 1000

int n, m;
int adj[MAX][MAX];
int color[MAX];

int dfs(int u, int value){
    color[u] = value;
    for (int v = 0; v < n; v++){
        if (!adj[u][v]) continue;
        if (color[v] == color[u]) return 0;
        if (color[v] == 0 && !dfs(v, 3 - color[u])) return 0;
    }
    return 1;
}

int main(){
    if (scanf("%d %d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for (int i = 0; i < m; i++){
        int u, v;
        if (scanf("%d %d", &u, &v) != 2) return 1;
        if (u < 0 || u >= n || v < 0 || v >= n) return 1;
        adj[u][v] = adj[v][u] = 1;
    }
    for (int i = 0; i < n; i++){
        if (color[i] == 0 && !dfs(i, 1)){
            printf("False");
            return 0;
        }
    }
    printf("True");
    return 0;
}
