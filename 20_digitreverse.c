/*#include<stdio.h>
int main(){
    int num,reverse=0;
    printf("Enter the number:");
    scanf("%d",&num);

    while(num>0){
        reverse=reverse*10+num%10;// this the reverse functional use remember salman vaiii 
        num=num/10;
    }
    printf("the reversed number is :%d",reverse);

}*/

#include<stdio.h>
int main(){
    int num,reverse=0;
    printf("enter the number you wants to reverse:\n");
    scanf("%d",&num);

    //reversing

    while(num>0){
        reverse=reverse*10+num%10;
        num=num/10;

    }
    printf("Here is your reversed version %d",reverse);
}
