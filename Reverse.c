#include <stdio.h>
int main(){
    //4 ko 40 bnaye hai
    int i,ld,rev=0;
    printf("enter the number:");
    scanf("%d",&i);
    while(i>0){
        ld=i%10;
        rev=rev+ld;
        rev=rev*10;
        i=i/10;
    }
    printf("the reverse number is %d",rev);
    return 0;
}