#include <stdio.h>
int main(){
    float prin,rate,time,SI;
    printf("Enter prin,rate ANDtime ");
    scanf(" %f %f %f",&prin,&rate,&time);
    SI=(prin*rate*time)/100;
    printf("SI:%.2f"),SI;
    return 0;
}