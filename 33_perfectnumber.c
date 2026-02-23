#include<stdio.h>
void main(){
    int num,temp,i,rev,sum=0;
    printf("Enter a number:\n ");
    scanf("%d",&num);
    temp=num;

    while(temp!=0){
        rev=temp%10;
        sum=sum+(rev*rev*rev);
        temp=temp/10;
    }
    if(sum==num){
        printf("the num is armstrong");
    }
else {
    printf("not");
}
}