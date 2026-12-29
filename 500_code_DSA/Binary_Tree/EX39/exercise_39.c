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

void find_max_sum(Node* root, long long sum, long long* best, Node** leaf){
    if (root == NULL) return;
    sum += root->data;
    if (root->lp == NULL && root->rp == NULL){
        if (sum > *best){
            *best = sum;
            *leaf = root;
        }
        return;
    }
    find_max_sum(root->lp, sum, best, leaf);
    find_max_sum(root->rp, sum, best, leaf);
}

int find_path(Node* root, Node* leaf, int path[], int index){
    if (root == NULL) return 0;
    path[index] = root->data;
    if (root == leaf) return index + 1;
    int len = find_path(root->lp, leaf, path, index + 1);
    if (len > 0) return len;
    return find_path(root->rp, leaf, path, index + 1);
}

int main(){
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements < 0) return 1;
    Node* root = create_BinaryTree(num_elements);
    if (root == NULL){
        printf("Empty");
        return 0;
    }
    long long best = LLONG_MIN;
    Node* leaf = NULL;
    int path[num_elements];
    find_max_sum(root, 0, &best, &leaf);
    int len = find_path(root, leaf, path, 0);
    printf("%lld\n", best);
    for (int i = 0; i < len; i++){
        if (i > 0) printf(" ");
        printf("%d", path[i]);
    }
    free(root);
    return 0;
}
