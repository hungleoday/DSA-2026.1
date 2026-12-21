#include <stdio.h>
#include <stdlib.h>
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

typedef struct Node {
    int dinh;
    int trongSo;
    struct Node *tiep;
} Node;

Node *ke[N];

void chen(int u, int v, int w)
{
    Node **p = &ke[u];
    Node *moi = (Node *)malloc(sizeof(Node));
    if (moi == NULL) {
        printf("Khong du bo nho\n");
        exit(1);
    }
    while (*p != NULL && (*p)->dinh < v)
        p = &(*p)->tiep;
    moi->dinh = v;
    moi->trongSo = w;
    moi->tiep = *p;
    *p = moi;
}

void taoDoThi(void)
{
    int i, u, v;
    for (i = 0; i < M; i++) {
        u = canh[i][0] - 1;
        v = canh[i][1] - 1;
        chen(u, v, canh[i][2]);
        chen(v, u, canh[i][2]);
    }
}

void inDanhSach(void)
{
    int i;
    Node *p;
    printf("Danh sach ke: dinh(trong so)\n");
    for (i = 0; i < N; i++) {
        printf("%2d. %-12s:", i + 1, ten[i]);
        for (p = ke[i]; p != NULL; p = p->tiep)
            printf(" -> %d(%d)", p->dinh + 1, p->trongSo);
        printf("\n");
    }
}

void BFS(int s)
{
    int hangDoi[N], dau = 0, cuoi = 0;
    int daTham[N] = {0};
    int muc[N] = {0};
    int u;
    Node *p;

    daTham[s] = 1;
    hangDoi[cuoi++] = s;

    printf("\nDuyet BFS tu %s\n", ten[s]);
    while (dau < cuoi) {
        u = hangDoi[dau++];
        printf("%2d. %-12s (muc %d)\n", u + 1, ten[u], muc[u]);
        for (p = ke[u]; p != NULL; p = p->tiep) {
            if (!daTham[p->dinh]) {
                daTham[p->dinh] = 1;
                muc[p->dinh] = muc[u] + 1;
                hangDoi[cuoi++] = p->dinh;
            }
        }
    }
}
void giaiPhong(void)
{
    int i;
    Node *p;
    for (i = 0; i < N; i++) {
        while (ke[i] != NULL) {
            p = ke[i];
            ke[i] = p->tiep;
            free(p);
        }
    }
}
int main(void)
{
    taoDoThi();
    inDanhSach();
    BFS(0);
    giaiPhong();
    return 0;
}
