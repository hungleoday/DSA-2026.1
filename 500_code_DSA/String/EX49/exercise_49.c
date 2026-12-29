#include<stdio.h>
#include<string.h>

void reverse_string(char str[], int n){
    int left = 0, right = n - 1;
    while (left < right){
        char tmp = str[left];
        str[left] = str[right];
        str[right] = tmp;
        left++;
        right--;
    }
}

int main(){
    char str[1003];
    if (fgets(str, sizeof(str), stdin) == NULL) return 1;
    str[strcspn(str, "\r\n")] = '\0';
    reverse_string(str, strlen(str));
    printf("%s", str);
    return 0;
}
