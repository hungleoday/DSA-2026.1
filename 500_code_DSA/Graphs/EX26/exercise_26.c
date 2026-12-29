#include<stdio.h>
#define MAX 1000

int parent[MAX], size[MAX];

int find_root(int u){
    if (parent[u] == u) return u;
    parent[u] = find_root(parent[u]);
    return parent[u];
}

int join(int u, int v){
    int a = find_root(u);
    int b = find_root(v);
    if (a == b) return 0;
    if (size[a] < size[b]){
        int tmp = a;
        a = b;
        b = tmp;
    }
    parent[b] = a;
    size[a] += size[b];
    return 1;
}

int main(){
    int n, m;
    if (scanf("%d %d", &n, &m) != 2 || n < 1 || n > MAX || m < 0) return 1;
    for (int i = 0; i < n; i++){
        parent[i] = i;
        size[i] = 1;
    }
    for (int i = 0; i < m; i++){
        int u, v;
        if (scanf("%d %d", &u, &v) != 2) return 1;
        if (u < 0 || u >= n || v < 0 || v >= n) return 1;
        if (!join(u, v)){
            printf("True");
            return 0;
        }
    }
    printf("False");
    return 0;
}
