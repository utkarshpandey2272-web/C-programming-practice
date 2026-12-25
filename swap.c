#include <stdio.h>
int main(){
    int a=27;
    int b=39;
    int temp=a;
    a=b;
    b=temp;
    printf("the value of a is %d \n",a);
    printf("the value of b is %d \n",b );
    return 0;
    
}