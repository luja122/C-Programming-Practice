# include <stdio.h>
int main(){
    int n; 
    printf("enter the value of n ");
    scanf("%d",&n);
    if (n % 5 ==0 || n % 3 ==0){
        if (n%15==0){
        printf ( " the number is divisible by 5 and 3");
    }
    }
    else {
        printf ("the number is not divisible");
    
    }
    return 0; 
}