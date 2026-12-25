#include <stdio.h>
int main(){
    int numA,numB;
    int que =0,rem=0;
    printf("enter the first number:");
    scanf("%d",&numA);
    printf("enter the second number:");
    scanf("%d",&numB);
    que=numA/numB;
    printf("the quoitent of this numbers is %d \n",que);
    rem=numA%numB;
    printf("the reminder of this numbers is %d\n",rem);
    return 0;
}