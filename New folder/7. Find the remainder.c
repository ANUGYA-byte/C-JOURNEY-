#include <stdio.h>
int main(){
    int a,b,remainder;
    printf("Enter 2 numbers:");
    scanf("%d %d",&a,&b);
    remainder=a%b;
    printf("remainder:%d",remainder);
    return 0;
}