#include<stdio.h>
#include<string.h>

int is_palindrome(char str[], int n){
    int left = 0, right = n - 1;
    while (left < right){
        if (str[left] != str[right]) return 0;
        left++;
        right--;
    }
    return 1;
}

int main(){
    char str[1003];
    if (fgets(str, sizeof(str), stdin) == NULL) return 1;
    str[strcspn(str, "\r\n")] = '\0';
    if (is_palindrome(str, strlen(str))) printf("True");
    else printf("False");
    return 0;
}
