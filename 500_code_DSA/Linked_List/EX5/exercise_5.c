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

Node* clone_list(Node* head){
    Node *copy = NULL, *tail = NULL;
    while (head != NULL){
        Node* tmp = create_Node(head->data);
        if (copy == NULL) copy = tmp;
        else tail->next = tmp;
        tail = tmp;
        head = head->next;
    }
    return copy;
}

int main(){
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    Node* head = create_list(n);
    Node* copy = clone_list(head);
    free_list(head);
    print_list(copy);
    free_list(copy);
    return 0;
}
