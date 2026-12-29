#include<stdio.h>
#define MAX 1000

int n, m;
int adj[MAX][MAX];
int color[MAX];

void color_graph(){
    for (int u = 0; u < n; u++){
        int used[MAX + 1] = {0};
        for (int v = 0; v < u; v++){
            if (adj[u][v]) used[color[v]] = 1;
        }
        int value = 1;
        while (used[value]) value += 1;
        color[u] = value;
    }
}

int main(){
    if (scanf("%d %d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for (int i = 0; i < m; i++){
        int u, v;
        if (scanf("%d %d", &u, &v) != 2) return 1;
        if (u < 0 || u >= n || v < 0 || v >= n) return 1;
        if (u == v){
            printf("Impossible");
            return 0;
        }
        adj[u][v] = adj[v][u] = 1;
    }
    color_graph();
    for (int i = 0; i < n; i++){
        if (i > 0) printf(" ");
        printf("%d", color[i]);
    }
    return 0;
}
