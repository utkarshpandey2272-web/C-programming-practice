#include <stdio.h>
int main(){
    int n,add,sum=0;
    int ld,rev=0;
    printf("enter the number:");
    scanf("%d",&n);
    while(n>0){
        ld=n%10;
        rev=rev+ld;
        rev=rev*10;
        n=n/10;
    }
    while(n>0){
        ld=n%10;
        sum=sum+ld;
        n=n/10;
    }
    add=sum+rev;
    printf("the sum of this is %d",add);
    return 0;
}