#include<stdio.h>
#include<string.h>
#define MAX 1000

int arr[MAX], capacity;
int front = 0, rear = 0, count = 0;

void enqueue(int value){
    if (count == capacity){
        printf("Full\n");
        return;
    }
    arr[rear] = value;
    rear = (rear + 1) % capacity;
    count++;
}

void dequeue(){
    if (count == 0){
        printf("Empty\n");
        return;
    }
    printf("%d\n", arr[front]);
    front = (front + 1) % capacity;
    count--;
}

void get_front(){
    if (count == 0) printf("Empty\n");
    else printf("%d\n", arr[front]);
}

int main(){
    int q;
    if (scanf("%d %d", &capacity, &q) != 2 || capacity < 1 || capacity > MAX) return 1;
    for (int i = 0; i < q; i++){
        char cmd[10];
        if (scanf("%9s", cmd) != 1) return 1;
        if (strcmp(cmd, "enqueue") == 0){
            int value;
            scanf("%d", &value);
            enqueue(value);
        }
        else if (strcmp(cmd, "dequeue") == 0) dequeue();
        else if (strcmp(cmd, "front") == 0) get_front();
        else if (strcmp(cmd, "empty") == 0){
            if (count == 0) printf("True\n");
            else printf("False\n");
        }
    }
    return 0;
}
