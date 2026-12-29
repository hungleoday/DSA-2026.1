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

int is_complete(Node* root, int n){
    if (root == NULL) return 1;
    Node* queue[n];
    int front = 0, rear = 0, gap = 0;
    queue[rear++] = root;
    while (front < rear){
        Node* tmp = queue[front++];
        Node* child[2] = {tmp->lp, tmp->rp};
        for (int i = 0; i < 2; i++){
            if (child[i] == NULL) gap = 1;
            else if (gap == 1) return 0;
            else queue[rear++] = child[i];
        }
    }
    return 1;
}

int main(){
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements < 0) return 1;
    Node* root = create_BinaryTree(num_elements);
    if (is_complete(root, num_elements)) printf("True");
    else printf("False");
    free(root);
    return 0;
}
