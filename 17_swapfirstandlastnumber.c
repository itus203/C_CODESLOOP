#include<stdio.h>
int main(){
    int num,first_num,last_num,temp;
    printf("Enter the number:\n");
    scanf("%d",&num);
    last_num=num%10;
    printf("the last number is :%d\n",last_num);

    while(num>=10){
        num=num/10;
    }
    first_num=num;
    printf("the first number is :%d\n",first_num);

    temp = first_num;
    first_num = last_num;
    last_num = temp;

    printf("The first number is :%d",first_num);
    printf("The last number is :%d",last_num);


}