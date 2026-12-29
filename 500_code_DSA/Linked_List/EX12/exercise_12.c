#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
    int data;
    struct Node* next;
} Node;

Node* create_Node(int value){
    Node* new_node = malloc(sizeof(Node));
    if (new_node == NULL) exit(1);
    new_node->data = value;
    new_node->next = NULL;
    return new_node;
}

Node* create_list(int n){
    Node *head = NULL, *tail = NULL;
    for (int i = 0; i < n; i++){
        int value;
        if (scanf("%d", &value) != 1) exit(1);
        Node* tmp = create_Node(value);
        if (head == NULL) head = tmp;
        else tail->next = tmp;
        tail = tmp;
    }
    return head;
}

void print_list(Node* head){
    if (head == NULL) printf("Empty");
    while (head != NULL){
        printf("%d", head->data);
        head = head->next;
        if (head != NULL) printf(" ");
    }
    printf("\n");
}

void free_list(Node* head){
    while (head != NULL){
        Node* tmp = head;
        head = head->next;
        free(tmp);
    }
}

void move_node(Node** a, Node** b){
    if (*a == NULL) return;
    Node* tmp = *a;
    *a = tmp->next;
    tmp->next = *b;
    *b = tmp;
}

int main(){
    int n, m;
    if (scanf("%d %d", &n, &m) != 2 || n < 0 || m < 0) return 1;
    Node* a = create_list(n);
    Node* b = create_list(m);
    move_node(&a, &b);
    print_list(a);
    print_list(b);
    free_list(a);
    free_list(b);
    return 0;
}
