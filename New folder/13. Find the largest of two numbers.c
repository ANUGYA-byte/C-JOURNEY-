#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Enter numbers:");
    scanf("%d %d",&num1,&num2);
    if (num1<num2){
        printf("largest number %d",num2);
    }
    else if (num1>num2){
        printf("largest number %d",num1);
    }
    else{
        printf("numbers equal");
    }
    return 0;
}