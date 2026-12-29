#include<stdio.h>
#define MAX 1000

int n, m;
int adj[MAX][MAX];
int indegree[MAX];

void topological_sort(){
    int queue[MAX], front = 0, rear = 0;
    for (int i = 0; i < n; i++){
        if (indegree[i] == 0) queue[rear++] = i;
    }
    while (front < rear){
        int u = queue[front++];
        for (int v = 0; v < n; v++){
            if (adj[u][v] == 0) continue;
            indegree[v] -= adj[u][v];
            if (indegree[v] == 0) queue[rear++] = v;
        }
    }
    if (rear < n){
        printf("Cycle");
        return;
    }
    for (int i = 0; i < n; i++){
        if (i > 0) printf(" ");
        printf("%d", queue[i]);
    }
}

int main(){
    if (scanf("%d %d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for (int i = 0; i < m; i++){
        int u, v;
        if (scanf("%d %d", &u, &v) != 2) return 1;
        if (u < 0 || u >= n || v < 0 || v >= n) return 1;
        adj[u][v] += 1;
        indegree[v] += 1;
    }
    topological_sort();
    return 0;
}
