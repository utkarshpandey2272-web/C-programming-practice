#include <stdio.h>
int main(){
   float celcius,fahreneith;
    printf("ENTER the celcius temperature:\n");
    scanf("%f",&celcius);
    printf("enter the fahreineith temperature:\n");
    scanf("%f",&fahreneith);
    fahreneith=(celcius*9/5)+32;
    printf("fahreneith=%.2f \n",fahreneith);
    celcius=(fahreneith-32)*5/9;
    printf("celcius = %.2f \n",celcius);
        return 0;
}