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

int is_identical(Node* a, Node* b){
    if (a == NULL || b == NULL) return a == b;
    return a->data == b->data && is_identical(a->lp, b->lp)
        && is_identical(a->rp, b->rp);
}

int is_subtree(Node* root, Node* sub){
    if (sub == NULL) return 1;
    if (root == NULL) return 0;
    if (is_identical(root, sub)) return 1;
    return is_subtree(root->lp, sub) || is_subtree(root->rp, sub);
}

int main(){
    int n, m;
    if (scanf("%d %d", &n, &m) != 2 || n < 0 || m < 0) return 1;
    Node* root = create_BinaryTree(n);
    Node* sub = create_BinaryTree(m);
    if (is_subtree(root, sub)) printf("True");
    else printf("False");
    free(root);
    free(sub);
    return 0;
}
