#include<stdio.h>
int main (){
    int num,i,temp,sum,rem;
    sum=0;
    printf("enter any number:\n");
    scanf("%d",&num);
    temp=num;
    while(temp!=0){
        rem=temp%10;
        sum=sum+(rem*rem*rem);
        temp=temp/10;


    } 
    if(sum==num){
        printf("%d is a armstrong number",num);
    }
    else{
        printf("%d is not a armastrong number",num);
    }
}