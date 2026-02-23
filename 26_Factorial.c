#include<stdio.h>
int main(){
    int num,i;
    long long factorial=1;
    printf("enter the number :");
    scanf("%d",&num);
//5!=1*2*3*4*5
for(i=1;i<=num;i++){
    factorial=factorial*i;
}
printf("the factorial of %d!=%lld",num,factorial);
}