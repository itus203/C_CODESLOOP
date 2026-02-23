#include<stdio.h>
int main(){
    int n,sum,last_digit,first_digit;
    printf("Enter a number :\n");
    scanf("%d",&n);

    //first digit
    while(n>=10){
        n=n/10;
    }
    first_digit=n;
    printf("%d",n);

    //lastdigit
    n=n%10;
    last_digit=n;
    printf("%d",last_digit);

    sum=first_digit+last_digit;
    printf("%d",sum);
}