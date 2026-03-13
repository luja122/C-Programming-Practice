#include<stdio.h>
int main(){
    int n; 
    printf("enter the number:");
    scanf("%d",&n);
    if (n%5==0 ||n%3==0){
        printf("number is divisible");
    }
    else{
        printf("it is not divisible");
    }
    return 0;

}