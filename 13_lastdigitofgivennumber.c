#include<stdio.h>
int main(){
    int num,last_digit;
    printf("Enter the number you wanted to see last digit:\n");
    scanf("%d",&num);

    last_digit=num%10;
    printf("%d",last_digit);
}