#include <stdio.h>
int main(){ 
    int a,b,fact=1, lcm ;
printf("enter the 2 number"); 
scanf("%d %d",&a,&b);  
if(a>b){
lcm=a; }
else{
    lcm =b;

}while (fact){
    if(lcm%a==0&&lcm%b==0){
        printf("lcm=%d",lcm );
        fact =0 ;
    }lcm++;
}return 0; 
}