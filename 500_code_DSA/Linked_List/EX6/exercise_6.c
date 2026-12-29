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

int delete_list(Node** head){
    int count = 0;
    while (*head != NULL){
        Node* tmp = *head;
        *head = tmp->next;
        free(tmp);
        count++;
    }
    return count;
}

int main(){
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    Node* head = create_list(n);
    int count = delete_list(&head);
    printf("%d\n", count);
    if (head == NULL) printf("Empty");
    return 0;
}
