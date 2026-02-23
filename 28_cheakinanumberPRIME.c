#include<stdio.h>
int main (){
    int num,i,temp=0;
    printf("give the value to cheak:\n");
    scanf("%d",&num);

    for (i=2;i<num;i++){
        if(num%i==0){
            temp++;
        }
    }
    if(temp==0 && num!=1){
        printf("Ureaka %d it is a prime number bebe",num);
    }
    else{
        printf("oh my bad %d is not a prime number",num);
    }
}