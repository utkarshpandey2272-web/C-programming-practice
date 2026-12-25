#include <stdio.h>
int main(){
    int i,product=0,fact=0;
    printf("enter the number:");
    scanf("%d",&product);
    for(i=1 ; i>=10 ;i++){
        fact=product*i;
         printf("the factorial is %d",fact);
    }
    return 0;
}