/*include<stdio.h>
int main (){
    int num,procdt=1;
    printf("Enter the number :\n");
    scanf("%d",&num);

    while(num>0){
        procdt*=num%10;
        num=num/10;
    }
    printf("%d",procdt);
}*/
#include <stdio.h>
int main (){
    int i,num,product=1;

    printf("Enter the number :");
    scanf("%d",&num);

    while(num>0){
        product=product*(num % 10);
        num=num/10;

    }
printf("The product of all digit is :%d",product);
}
