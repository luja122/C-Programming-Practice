#include <stdio.h>
int main(){
    float cp;
    printf("enter the value of the cp:");
    scanf("%f", &cp);
    float sp;
    printf("enter the value of the sp:");
    scanf("%f", &sp);
    float loss,profit;
    if (sp>cp){
        printf("the profit");
    }
    if (cp>sp){
        printf("the loss");
    }
    if (sp==cp){
        printf("no proft,no loss");
    }
    return 0;
    
} 