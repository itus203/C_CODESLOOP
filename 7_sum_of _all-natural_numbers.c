#include<Stdio.h>
int main(){
    int i,n,sum=0;
    printf("enter value of n:\n");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        sum=sum+i;
    }
    printf("the sum is %d",sum);
    
}