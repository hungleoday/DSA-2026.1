#include<iostream>
#include<stdlib.h>
typedef struct {
    int data;
    struct Node *lp;
    struct Node *rp;
} Node;
Node *create_Node(int value){
    Node * temp = (Node*) malloc(sizeof(Node));
    temp -> data = value;
    temp -> lp = NULL;
    temp -> rp = NULL;
    return temp;
}

void insertBT(Node** root, int* arr, int n, int index){
    if( index < n){
        *root = create_Node(arr[index]);
        insertBT(&(*root)->lp, arr, n, 2*index + 1);
        insertBT(&(*root)->rp, arr, n, 2*index + 2);
    }
}

void visual(Node* root){
    if (root = NULL) return;
    printf("%d", root -> data);
    visual (root -> lp);
    visual(root -> rp);
}

void visual_inOrder(Node *root){
    if (root == NULL) return;
    visual (root -> lp);
    printf("%d", root -> data);
    visual(root -> rp);
} 

int sumBT(Node* root, int sum){
    if (root = NULL) return;
    sum += root -> data;
    sumBT(root -> lp, sum);
    sumBT(root -> rp, sum);
    return sum;
}

int heightBT(Node* root, int count){
    heightBT(root -> lp, count);
    heightBT(root -> rp, count);
    count++;
}
int main(){
    Node* bt;
    int a[9] = {45, 30, 70, 15 , 60, 35 ,90, 20, 80};
    insertBT(&bt, a, 9, 0);
    printf("Tong cac phan tu cua cay la: %d", sumBT(bt, 0));
    printf("Chieu cao cua cay la: %d", heightBT(bt, 0));

}
