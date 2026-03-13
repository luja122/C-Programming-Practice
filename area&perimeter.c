# include <stdio.h>
int main(){
        int l;
        printf("enter the value of length:");
        scanf("%D",&l);
        int b;
        printf("enter the value of bredth");
        scanf("%d",&b);
        int a=l*b;
        int p=2*(l+b);
        if(a>p){
            printf("area is greater than perimeter");
        }
        if (p>a){
            printf("perimeter is greater than a");

        }
        else {
        printf("area is equal to perimerter");
      }
      return 0;
}