# include <stdio.h>
int main(){
    int x;
    printf("enter the year:");
    scanf("%d",&x);
    if(x%4==0){
    printf("not leap year");
 }
 else{
    printf("a leap year");
 }
 return 0;
}