#include<stdio.h>
#include<string.h>

void remove_char(char str[]){
    int index = 0;
    for (int i = 0; str[i] != '\0'; i++){
        if (str[i] == 'C') continue;
        if (str[i] == 'B' && index > 0 && str[index - 1] == 'A'){
            index--;
        }
        else str[index++] = str[i];
    }
    str[index] = '\0';
}

int main(){
    char str[1003];
    if (fgets(str, sizeof(str), stdin) == NULL) return 1;
    str[strcspn(str, "\r\n")] = '\0';
    remove_char(str);
    if (str[0] == '\0') printf("Empty");
    else printf("%s", str);
    return 0;
}
