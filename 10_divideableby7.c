#include<Stdio.h>
int main(){
    int i;
    printf("here are the numers which are divided by 7\n");
    for(i=1;i<=100;i++){
        if(i%7==0){
            printf("%d\n",i);
        }
    }
}