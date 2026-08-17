#include<stdio.h>

int main(){

    int a,count = 0;

    printf("Enter Your Digit:");
    scanf("%d",&a);
    do
    {   
        a= (a / 10);
        count++;
    } while (a != 0);

    printf("\nTotal number of digits are %d ",count);
    return 0;
}