#include <stdio.h>
int main(){
    int n,ld,sum=0;
    printf("enter the number:");
    scanf("%d",&n);
    while(n>0){
        ld=n%10;
        if(n%2==0){
             sum=sum+ld;
        }
        n=n/10;
    }
    printf("the sum of even digits is %d",sum);
    return 0;
}