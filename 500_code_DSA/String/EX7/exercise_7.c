#include<stdio.h>
#include<string.h>

int is_anagram(char str[], char tmp[]){
    int count[256] = {0};
    if (strlen(str) != strlen(tmp)) return 0;
    for (int i = 0; str[i] != '\0'; i++){
        count[(unsigned char)str[i]]++;
        count[(unsigned char)tmp[i]]--;
    }
    for (int i = 0; i < 256; i++){
        if (count[i] != 0) return 0;
    }
    return 1;
}

int main(){
    char str[1003];
    if (fgets(str, sizeof(str), stdin) == NULL) return 1;
    str[strcspn(str, "\r\n")] = '\0';
    char tmp[1003];
    if (fgets(tmp, sizeof(tmp), stdin) == NULL) return 1;
    tmp[strcspn(tmp, "\r\n")] = '\0';
    if (is_anagram(str, tmp)) printf("True");
    else printf("False");
    return 0;
}
