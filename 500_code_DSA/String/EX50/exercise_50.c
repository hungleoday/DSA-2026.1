#include<stdio.h>
#include<string.h>

void reverse_string(char str[], int i, int n){
    if (i == n) return;
    char tmp = str[i];
    reverse_string(str, i + 1, n);
    str[n - i - 1] = tmp;
}

int main(){
    char str[1003];
    if (fgets(str, sizeof(str), stdin) == NULL) return 1;
    str[strcspn(str, "\r\n")] = '\0';
    reverse_string(str, 0, strlen(str));
    printf("%s", str);
    return 0;
}
