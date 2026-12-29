#include<stdio.h>
#include<string.h>
#define MAX 1000

int arr[MAX], capacity, top = -1;

void push(int value){
    if (top == capacity - 1) printf("Full\n");
    else arr[++top] = value;
}

void pop(){
    if (top == -1) printf("Empty\n");
    else printf("%d\n", arr[top--]);
}

void peek(){
    if (top == -1) printf("Empty\n");
    else printf("%d\n", arr[top]);
}

int main(){
    int q;
    if (scanf("%d %d", &capacity, &q) != 2 || capacity < 1 || capacity > MAX) return 1;
    for (int i = 0; i < q; i++){
        char cmd[10];
        if (scanf("%9s", cmd) != 1) return 1;
        if (strcmp(cmd, "push") == 0){
            int value;
            scanf("%d", &value);
            push(value);
        }
        else if (strcmp(cmd, "pop") == 0) pop();
        else if (strcmp(cmd, "peek") == 0) peek();
        else if (strcmp(cmd, "empty") == 0){
            if (top == -1) printf("True\n");
            else printf("False\n");
        }
    }
    return 0;
}
