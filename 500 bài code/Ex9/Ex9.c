#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    int count1=0, count2=0;
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(a[i]==0) count1++;
        else if(a[i]==1) count2++;
    }
    int one=count1;
    while(count1--) a[count1]=0;
    for(int i=one;i<(one+count2);i++) a[i]=1;
    for(int i=n-1;i>=(one+count2);i--) a[i]=2;
    for(int i=0;i<n;i++) printf("%d ",a[i]);
}