#include<stdio.h>
int main(){
 int a,b,c;
    printf("enter the 1 number");
    scanf("%d",& a);
    printf("enter the 2 number");
    scanf("%d",& b);
    printf ("enter the 3 nuumber");
    scanf("%d", & c);
    if (a>b){
     if (a>c)
            printf("%dis the greatest",a);
     else
            printf("%d is the greatest",c);
        }
        else{
            if (b>c)
                printf("%d is the greatest",b);
                else 
                printf("%d is the greatest",c);
             }
        return 0;}