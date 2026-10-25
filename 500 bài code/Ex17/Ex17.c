#include<stdio.h>
int main(){
   int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int count[1000] = {0};
    for(int i=0;i<n;i++){
        count[a[i]]++;
    }
    int max=0;
    int max_val=0;
    for(int i=0;i<1000;i++){
        if(count[i-1]>max){
            max=count[i];
            max_val=i;
        }
    }
    printf("The majority element is %d\n",max_val);
}