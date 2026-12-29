#include<stdio.h>
#include<limits.h>
#define MAX 1000

int n, m;
long long dist[MAX];
int adj[MAX][MAX], visited[MAX];

void dijkstra(int source){
    for (int i = 0; i < n; i++) dist[i] = LLONG_MAX;
    dist[source] = 0;
    for (int i = 0; i < n; i++){
        int u = -1;
        for (int j = 0; j < n; j++){
            if (visited[j] || dist[j] == LLONG_MAX) continue;
            if (u == -1 || dist[j] < dist[u]) u = j;
        }
        if (u == -1) break;
        visited[u] = 1;
        for (int v = 0; v < n; v++){
            if (adj[u][v] == -1) continue;
            long long tmp = dist[u] + adj[u][v];
            if (tmp < dist[v]) dist[v] = tmp;
        }
    }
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
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++) adj[i][j] = -1;
    }
    for (int i = 0; i < m; i++){
        int u, v, w;
        if (scanf("%d %d %d", &u, &v, &w) != 3) return 1;
        if (u < 0 || u >= n || v < 0 || v >= n || w < 0) return 1;
        if (adj[u][v] == -1 || w < adj[u][v]) adj[u][v] = w;
    }
    dijkstra(source);
    print_result();
    return 0;
}
