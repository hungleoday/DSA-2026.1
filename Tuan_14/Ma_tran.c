#include <stdio.h>
#define N 11
#define M 13
const char *ten[N] = {
    "Ha Noi", "Bac Ninh", "Bac Giang", "Uong Bi", "Hai Phong", "Hai Duong",
    "Hung Yen", "Phu Ly", "Hoa Binh", "Son Tay", "Thai Nguyen"
};
const int canh[M][3] = {
    {1, 6, 1},
    {6, 7, 2},
    {7, 8, 3},
    {1, 8, 4},
    {1, 9, 5},
    {1, 10, 6},
    {1, 11, 7},
    {1, 2, 8},
    {2, 3, 9},
    {3, 4, 10},
    {2, 4, 11},
    {4, 5, 12},
    {6, 5, 13}
};

int a[N][N];
void taoDoThi(void)
{
    int i, u, v;
    for (i = 0; i < M; i++) {
        u = canh[i][0] - 1;
        v = canh[i][1] - 1;
        a[u][v] = canh[i][2];
        a[v][u] = canh[i][2];
    }
}
void inMaTran(void)
{
    int i, j;
    printf("MA TRAN TRONG SO\n    ");
    for (j = 0; j < N; j++) printf("%4d", j + 1);
    printf("\n");
    for (i = 0; i < N; i++) {
        printf("%3d ", i + 1);
        for (j = 0; j < N; j++) printf("%4d", a[i][j]);
        printf("   %s\n", ten[i]);
    }
}
void BFS(int s)
{
    int hangDoi[N], dau = 0, cuoi = 0;
    int daTham[N] = {0};
    int muc[N] = {0};
    int u, v;
    daTham[s] = 1;
    hangDoi[cuoi++] = s;
    printf("\nDUYET BFS TU %s\n", ten[s]);
    while (dau < cuoi) {
        u = hangDoi[dau++];
        printf("%2d. %-12s (muc %d)\n", u + 1, ten[u], muc[u]);
        for (v = 0; v < N; v++) {
            if (a[u][v] && !daTham[v]) {
                daTham[v] = 1;
                muc[v] = muc[u] + 1;
                hangDoi[cuoi++] = v;
            }
        }
    }
}
int main(void)
{
    taoDoThi();
    inMaTran();
    BFS(0);
    return 0;
}
