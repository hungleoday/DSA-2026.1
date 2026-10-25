#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int product=0;
    int i_max=0,j_max=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[i]*a[j]>product){
                product=a[i]*a[j];
                i_max=i;
                j_max=j;
            }
        }
    }
        printf("Pair is (%d,%d)\n",a[i_max],a[j_max]);
}