/*#include<stdio.h>
int main(){
    int num,i;
    printf("Give the number:");
    scanf("%d",&num);


    for(i=1;i<=num;i++){
        if(num%i==0){
            printf("%d ",i);
        }
    }
    printf("\n");
}*/
#include<stdio.h>
int main(){
    int num,i;
    printf("Enter the number you wanted to get the factors:");
    scanf("%d",&num);

    for(i=1;i<=num;i++){
        if(num%i==0){
            printf("%d,",i);
        }
    }
}