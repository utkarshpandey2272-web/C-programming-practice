#include <stdio.h>
int main(){
    int l,b;
    int a=0;
    printf("enter the length: \n",l);
    scanf("%d",&l);
    printf("enter the breadth: \n",b);
    scanf("%d",&b);
    a=l*b;
    printf("the area of rectangle is %d",a);
    return 0;
}