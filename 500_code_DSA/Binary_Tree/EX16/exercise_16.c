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

int find_level(Node* root, Node* prev, int key, int level, Node** parent){
    if (root == NULL) return -1;
    if (root->data == key){
        *parent = prev;
        return level;
    }
    int left = find_level(root->lp, root, key, level + 1, parent);
    if (left != -1) return left;
    return find_level(root->rp, root, key, level + 1, parent);
}

int main(){
    int x, y;
    scanf("%d %d", &x, &y);
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements < 0) return 1;
    Node* root = create_BinaryTree(num_elements);
    Node *parent_x = NULL, *parent_y = NULL;
    int a = find_level(root, NULL, x, 0, &parent_x);
    int b = find_level(root, NULL, y, 0, &parent_y);
    if (a != -1 && a == b && parent_x != parent_y) printf("True");
    else printf("False");
    free(root);
    return 0;
}
