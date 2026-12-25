#include <stdio.h>
int main(){
              int sub1,sub2,sub3,sub4,sub5;
          int total=0,marks=0;
                      printf("enter the marks of english:");
                        scanf("%d",&sub1);
                    printf("enter the marks of maths:");
                     scanf("%d",&sub2);
                printf("enter the marks of science:");
                scanf("%d",&sub3);
             printf("enter the marks of sst:")
              scanf("%d",&sub4);
        printf("enter the marks of ai:");
        scanf("%d",&sub5);
     total=sub1+sub2+sub3+sub4+sub5;
        printf("the total is %d",total);
            marks= (total/500)*100;
                 printf("the marks is %d",marks);
         return 0;
}