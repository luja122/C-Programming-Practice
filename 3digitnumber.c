#include<stdio.h>
int main(){
    int n;
    printf("enter the number");
    scanf("%d",&n);
    if (n>99&&n<1000){
        printf("it is an three digit number");
    
    }
    else{
        printf("it is not three digit number");
    
    }
    return 0;
}