#include<stdio.h>
int main(){
int number,first_digit;

printf("Enter the digit:\n");
scanf("%d",&number);

while(number>=10){
    number=number/10;
}
first_digit=number;
printf("%d",first_digit);


}