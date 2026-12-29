#include<stdio.h>
#include<string.h>

int check_rotation(char str[], char tmp[]){
    if (strlen(str) != strlen(tmp)) return 0;
    char arr[2005];
    strcpy(arr, str);
    strcat(arr, str);
    return strstr(arr, tmp) != NULL;
}

int main(){
    char str[1003];
    if (fgets(str, sizeof(str), stdin) == NULL) return 1;
    str[strcspn(str, "\r\n")] = '\0';
    char tmp[1003];
    if (fgets(tmp, sizeof(tmp), stdin) == NULL) return 1;
    tmp[strcspn(tmp, "\r\n")] = '\0';
    if (check_rotation(str, tmp)) printf("True");
    else printf("False");
    return 0;
}
