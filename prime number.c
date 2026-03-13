#include<stdio.h> 
int main(){
 int n; 
 printf("enter the number:");
 scanf("%d",&n);
 int a=0;
 for(int i=2;i<n-1;i++){
    if(n%i==0){
     a=1;
        break;
    }
 }
    if (n==1) printf("1 is neither prime nor composit number");
    else if (a==0) printf("the number is the primenumber");
    else printf ("the number is the composite number");
     return 0;
}