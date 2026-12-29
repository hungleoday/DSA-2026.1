#include<stdio.h>
#define MAX 1000

int n, m;
int adj[MAX][MAX];
int state[MAX], order[MAX], count = 0;

int dfs(int u){
    state[u] = 1;
    for (int v = 0; v < n; v++){
        if (!adj[u][v]) continue;
        if (state[v] == 1) return 0;
        if (state[v] == 0 && !dfs(v)) return 0;
    }
    state[u] = 2;
    order[count++] = u;
    return 1;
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
        if (state[i] == 0 && !dfs(i)){
            printf("Cycle");
            return 0;
        }
    }
    for (int i = count - 1; i >= 0; i--){
        if (i < count - 1) printf(" ");
        printf("%d", order[i]);
    }
    return 0;
}
