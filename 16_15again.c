#include<stdio.h>
int main(){
    int n,sum,first_num,last_num;
    printf("enter the number:\n");
    scanf("%d",&n);

    last_num=n%10;
    printf("%d\n",last_num);
    while(n>=10){
        n=n/10;
    }
    first_num=n;
    printf("%d\n",first_num);
    sum=last_num+first_num;
    printf("%d\n",sum);


}