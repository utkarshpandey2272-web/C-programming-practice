#include <stdio.h>
int main(){
    int i,n;
    int multiply=0;
    //only for small numbers
             printf("enter the number for table");
          scanf("%d",&n);
       for(i=1 ; i<=10 ;i++){
     multiply=n*i;
          printf("%d \n",multiply);
    }
}