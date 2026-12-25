#include <stdio.h>
int main(){
    int r,area=0;
    float pi=3.14;
    printf("enter the radius:");
    scanf("%d",&r);
    area=pi*r*r;
    printf("the radius is %d",area);
    return 0;
}