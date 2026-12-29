#include<stdio.h>

int check_balance(char str[]){
    char stack[1001];
    int top = -1;
    for (int i = 0; str[i] != '\0'; i++){
        char c = str[i];
        if (c == '(' || c == '[' || c == '{'){
            stack[++top] = c;
        }
        else if (c == ')' || c == ']' || c == '}'){
            if (top == -1) return 0;
            char tmp = stack[top--];
            if (c == ')' && tmp != '(') return 0;
            if (c == ']' && tmp != '[') return 0;
            if (c == '}' && tmp != '{') return 0;
        }
    }
    return top == -1;
}

int main(){
    char str[1002];
    if (fgets(str, sizeof(str), stdin) == NULL) return 1;
    if (check_balance(str)) printf("True");
    else printf("False");
    return 0;
}
