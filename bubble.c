#include<stdio.h>
int main(){ 
    int a[]={1,3,4,6,7,2,5,9,8,10};
    int lenght =10; 

    for(int i=0; i<lenght ; i++){
        for( int j =0; j<(lenght-1);j++ ){
            if (a[j]>a[j+1]){

            int temp=a[j];
            a[j]= a[j+1];
            a[j+1]=temp; 
            }
        }
    }

for(int i=0; i<lenght ; i++){
printf("a[%d]=%d \n",i,a[i]);
}
return 0;
}