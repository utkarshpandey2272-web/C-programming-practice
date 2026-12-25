#include <stdio.h>
int main(){
    int i;
    printf("enter the number: \n");
    scanf("%d",&i);
    if(i%2 == 0){
        printf("even number \n");
    }
    else{
        printf("odd number \n");
    }
    return 0;
}