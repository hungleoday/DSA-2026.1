#include<stdio.h>
#include<string.h>

void remove_duplicate(char str[]){
    int index = 0;
    for (int i = 0; str[i] != '\0'; i++){
        if (index == 0 || str[i] != str[index - 1]){
            str[index++] = str[i];
        }
    }
    str[index] = '\0';
}

int main(){
    char str[1003];
    if (fgets(str, sizeof(str), stdin) == NULL) return 1;
    str[strcspn(str, "\r\n")] = '\0';
    remove_duplicate(str);
    printf("%s", str);
    return 0;
}
