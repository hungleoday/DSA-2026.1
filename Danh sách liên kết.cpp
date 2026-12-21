#include <stdlib.h>
#include <stdio.h>

// Cài đặt DSLK lưu trữ các số nguyên
struct Node {
    int data;
    Node* next;
};

void initList1(Node*& head) {
    head = NULL;
}

// Bổ sung value vào đầu ds
void insertBegin1(Node*& head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}

void initList2(Node** head) {
    *head = NULL;
}

// Bổ sung value vào đầu ds
void insertBegin2(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = *head;
    *head = newNode;
}

void insertEnd(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    if (*head == NULL)
        *head = newNode;
    else {
        Node* ptr = *head;
        while (ptr->next != NULL)
            ptr = ptr->next;
        ptr->next = newNode;
    }
}
// Bổ sung giá trị value vào sau phần tử được trỏ bởi p
void insertAfter(Node** p, int value) {
    if (*p == NULL)
        return;
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = (*p)->next;
    (*p)->next = newNode;
}
// O(n)
void insertBefore(Node** head, Node* p, int value) {
    if (p == NULL)
        return;
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    Node* ptr = *head;
    if (p == *head) {
        newNode->next = p;
        *head = newNode;
        return;
    }
    while (ptr->next != p)
        ptr = ptr->next;
    newNode->next = ptr->next;
    ptr->next = newNode;
}

// O(1)
void insertBefore2(Node** head, Node* p, int value) {
    if (p == NULL)
        return;
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = p->data;
    p->data = value;
    newNode->next = p->next;
    p->next = newNode;
}

// Xóa phần tử ở đầu ds
void deleteBegin(Node** head) {
    if (*head == NULL)
        return;
    Node* ptr = *head;
    *head = (*head)->next;
    free(ptr);
}

void deleteEnd(Node** head) {
    if (*head == NULL)
        return;
    Node* ptr = *head;
    if (ptr->next == NULL) {
        free(ptr);
        *head = NULL;
        return;
    }
    while (ptr->next->next != NULL)
        ptr = ptr->next;
    Node* ptr2 = ptr->next;
    free(ptr2);
    ptr->next = NULL;
}

// Tìm Node có giá trị value
Node* searchNode(Node* head, int value) {
    while (head != NULL) {
        if (head->data == value)
            return head;
        head = head->next;
    }
    return NULL;
}

Node* initList3(Node* head) {
    head = NULL;
    return head;
}

// Bổ sung value vào đầu ds
Node* insertBegin3(Node* head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    return head;
}

void hienThi(Node* head) {
    if (head == NULL)
        printf("\nDanh sach rong");
    else {
        printf("\nDanh sach chua: ");
        while (head != NULL) {
            printf("%d ", head->data);
            head = head->next;
        }
    }
}

int main() {
    Node* list = NULL;
    initList1(list);
    insertBegin1(list, 1);
    insertBegin1(list, 2);
    insertBegin1(list, 3);
    insertBegin1(list, 4);
    insertBegin1(list, 5);
    hienThi(list);

    insertEnd(&list, 6);
    hienThi(list);

    // Bổ sung 7 vào sau 3
    Node* p = searchNode(list, 3);
    insertAfter(&p, 7);
    hienThi(list);

    // Bổ sung 9 vào trước 5
    p = searchNode(list, 5);
    insertBefore(&list, p, 9);
    hienThi(list);

    /*
    Node* list = NULL;
    initList2(&list);
    insertBegin2(&list, 1);
    insertBegin2(&list, 2);
    insertBegin2(&list, 3);
    insertBegin2(&list, 4);
    insertBegin2(&list, 5);
    hienThi(list);

    Node* list = initList3(list);
    list = insertBegin3(list, 1);
    list = insertBegin3(list, 2);
    list = insertBegin3(list, 3);
    list = insertBegin3(list, 4);
    list = insertBegin3(list, 5);
    hienThi(list);
    */

    return 0;
}

