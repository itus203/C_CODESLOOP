#include<stdio.h>
int main(){
    int i,sum=0;
    printf("Use for loop babae:\n");
    for(i=0;i<=10;i++)
    {
        sum=sum+i;
    }
    printf("%d",sum);

    printf("USing while loop:\n");
    i=0;
    sum=0;
    while(i<=10){
        sum=sum+i;
        i++;
    }
printf("%d",sum);

//using do while loop :
printf("using do while loop\n");
i=0;
sum=0;
do{
    sum=sum+i;
    i++;
}while(i<=10);
printf("%d",sum);

}