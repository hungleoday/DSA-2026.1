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

Node* find_next(Node* root, int n, int key){
    if (root == NULL) return NULL;
    Node* queue[n];
    int front = 0, rear = 0;
    queue[rear++] = root;
    while (front < rear){
        int end = rear;
        while (front < end){
            Node* tmp = queue[front++];
            if (tmp->data == key){
                if (front < end) return queue[front];
                return NULL;
            }
            if (tmp->lp != NULL) queue[rear++] = tmp->lp;
            if (tmp->rp != NULL) queue[rear++] = tmp->rp;
        }
    }
    return NULL;
}

int main(){
    int key;
    scanf("%d", &key);
    int num_elements;
    if (scanf("%d", &num_elements) != 1 || num_elements < 0) return 1;
    Node* root = create_BinaryTree(num_elements);
    Node* result = find_next(root, num_elements, key);
    if (result == NULL) printf("Not found");
    else printf("%d", result->data);
    free(root);
    return 0;
}
