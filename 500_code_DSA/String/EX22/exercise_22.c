#include<stdio.h>

void encode(char str[]){
    int i = 0;
    while (str[i] != '\0'){
        int count = 1;
        while (str[i + count] == str[i]) count++;
        printf("%c%d", str[i], count);
        i += count;
    }
}

int main(){
    char str[1001];
    if (scanf("%1000s", str) != 1) return 1;
    encode(str);
    return 0;
}
