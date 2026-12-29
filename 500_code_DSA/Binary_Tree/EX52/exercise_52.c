#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<limits.h>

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

int find_min(Node* root, long long* best){
    if (root->lp == NULL && root->rp == NULL) return root->data;
    int min_value = INT_MAX;
    if (root->lp != NULL) min_value = find_min(root->lp, best);
    if (root->rp != NULL){
        int right = find_min(root->rp, best);
        if (right < min_value) min_value = right;
    }
    long long diff = (long long) root->data - min_value;
    if (diff > *best) *best = diff;
    if (root->data < min_value) return root->data;
    return min_value;
}

int main(){
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements < 0) return 1;
    Node* root = create_BinaryTree(num_elements);
    if (root == NULL || (root->lp == NULL && root->rp == NULL)){
        printf("No pair");
    }
    else{
        long long best = LLONG_MIN;
        find_min(root, &best);
        printf("%lld", best);
    }
    free(root);
    return 0;
}
