#include<stdio.h>
#include<stdlib.h>
typedef struct Node{
    int key;
    struct Node *lp;
    struct Node *rp;
} Node;
Node* createNode( int _key){
    Node* temp = (Node*) malloc(sizeof(Node));
    temp -> key = _key;
    temp -> lp = NULL;
    temp -> rp = NULL;
    return temp;
}
void insertBST(Node** root, int _key){
    if(*root == NULL)
    *root = createNode(_key);
    else {
        if(_key < (*root)->key) insertBST(&(*root)->lp, _key);
        else if (_key > (*root)->key) insertBST(&(*root)->rp, _key);
        else return;
    }
}
void hienThiGiua(Node* root){
    if (root == NULL) return;
    hienThiGiua(root->lp);
    printf("%d ", root->key);
    hienThiGiua(root->rp);
}
Node* searchNode(Node* root, int value){
    if (root==NULL) return NULL;
    else {
        if(root->key > value) searchNode(root->lp, value);
        else if( root-> key < value) searchNode(root->rp, value);
        else return root;
    }
}
void deleteT(Node** root, int value){
    if(*root != NULL){
        if (value < (*root)-> key) deleteT(&(*root)->lp, value);
        else if( value > (*root)->key) deleteT(&(*root)->rp, value);
        else delNode(root);
    }
    else return;
}
void delNode(Node** p){
    Node* q, *r;
    if((*p)-> lp ==NULL){
        q = *p;
        *p = (*p)->rp;
    }
    else if ((*p)->rp == NULL)
}
int main(){
    Node* bst = NULL;
    int a[7]={45, 30, 70 ,15, 60, 35, 90};
    for(int i=0;i<7; i++){
        insertBST(&bst,a[i]);
    }
    hienThiGiua(bst);
    Node* p = searchNode(bst, 35);
}