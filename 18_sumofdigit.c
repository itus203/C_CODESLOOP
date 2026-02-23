/*#include<stdio.h>
int main (){
int num,sum=0;
printf("Enter the number :");
scanf("%d",&num);

while(num>0){
    sum+=num%10;
    num=num/10;
}
printf("%d",sum); 
}*/
#include<stdio.h>
int main ()
{
    int num,sum=0;
    printf("hey bebe enter the number :\n");
    scanf("%d",&num);

    while(num>0){
        sum+=num%10;
        num=num/10;

    }
    printf("The sum is %d",sum);
}