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

void diagonal_sum(Node* root, int index, long long sum[], int* last){
    if (root == NULL) return;
    sum[index] += root->data;
    if (index > *last) *last = index;
    diagonal_sum(root->lp, index + 1, sum, last);
    diagonal_sum(root->rp, index, sum, last);
}

int main(){
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements < 0) return 1;
    Node* root = create_BinaryTree(num_elements);
    if (root == NULL){
        printf("Empty");
        return 0;
    }
    long long sum[num_elements];
    int last = 0;
    for (int i = 0; i < num_elements; i++) sum[i] = 0;
    diagonal_sum(root, 0, sum, &last);
    for (int i = 0; i <= last; i++){
        if (i > 0) printf(" ");
        printf("%lld", sum[i]);
    }
    free(root);
    return 0;
}
