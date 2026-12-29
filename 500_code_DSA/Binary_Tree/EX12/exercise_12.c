#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct Node{
    int data;
    struct Node* lp;
    struct Node* rp;
} Node;

Node* create_BinaryTree(int n){
    if (n == 0) return NULL;
    Node* arr = calloc(n, sizeof(Node));
    if (arr == NULL) exit(1);
    int count = 0;
    char value[16];
    for (int i = 0; i < n; i++){
        if (scanf("%15s", value) != 1) exit(1);
        if (strcmp(value, "null") == 0) continue;
        arr[count].data = atoi(value);
        if (i > 0){
            int parent = (i - 1) / 2;
            if (parent >= count) exit(1);
            if (i % 2 == 1) arr[parent].lp = &arr[count];
            else arr[parent].rp = &arr[count];
        }
        count += 1;
    }
    if (count == 0){
        free(arr);
        return NULL;
    }
    return arr;
}

void bottom_view(Node* root, int col, int level, int depth[], int view[]){
    if (root == NULL) return;
    if (level >= depth[col]){
        depth[col] = level;
        view[col] = root->data;
    }
    bottom_view(root->lp, col - 1, level + 1, depth, view);
    bottom_view(root->rp, col + 1, level + 1, depth, view);
}

int main(){
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements < 0) return 1;
    Node* root = create_BinaryTree(num_elements);
    if (root == NULL){
        printf("Empty");
        return 0;
    }
    int n = num_elements;
    int depth[2*n + 1], view[2*n + 1];
    for (int i = 0; i <= 2*n; i++) depth[i] = -1;
    bottom_view(root, n, 0, depth, view);
    int check = 0;
    for (int i = 0; i <= 2*n; i++){
        if (depth[i] == -1) continue;
        if (check) printf(" ");
        printf("%d", view[i]);
        check = 1;
    }
    free(root);
    return 0;
}
