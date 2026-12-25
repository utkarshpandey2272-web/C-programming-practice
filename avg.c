#include <stdio.h>
int main(){
    int a,b,c;
    int avg=0;
    printf("enter the first number :");
    scanf("%d",&a);
    printf("enter the second number :");
     scanf("%d",&b);
    printf("enter the third number :");
     scanf("%d",&c);
    avg=(a+b+c)/3;
    printf("the average of the three number is %d",avg);
    return 0;
}