#include<stdio.h>
int main(){
    int num_1,num_2,gcd,lcm,i;
    printf("enter the first number and secound number :\n");
    scanf("%d %d",&num_1,&num_2);

    for(i=1;i<=num_1 && i<=num_2;i++)
    {
        if(num_1%i==0 && num_2%i==0){
            gcd=i;
        }
    }
    lcm=num_1*num_2/gcd;

    printf("%d is gcd\n",gcd);
    printf("%d is lcm\n",lcm);
    
}