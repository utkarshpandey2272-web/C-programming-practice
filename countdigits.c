#include <stdio.h>
int main(){
    int i,count=0;
    printf("enter the number:");
    scanf("%d",&i);
    while(i>0){
        i=i/10;
        count++;
    }
    printf("the number of digits are %d",count);
    return 0;
}