/*#include<stdio.h>
int main(){
    int num,temp,reverse;
    printf("Enter the given number :");
    scanf("%d",&num);
    temp=num;

    while(temp>0){
        reverse=reverse*10+temp%10;
        temp=temp/10;

    }
    if(num==reverse){
        printf("palinderom");
    }
    else{
        printf("not palindrom");
    }

}*/


#include<stdio.h>
int main(){
    int num,reverse=0,temp;
    printf("Enter the number you wanted to cheak :");
    scanf("%d",&num);

    temp=num;
    while(temp>0){
        reverse=reverse*10+temp%10;
        temp=temp/10;

    }
    printf("The reverse number is :%d\n",reverse);

    if(num==reverse){
        printf("Wow %d is a plaindrom number",reverse);
    }
    else{
        printf("Opps sory %d is not a plaindrome number ",reverse);
    }
}