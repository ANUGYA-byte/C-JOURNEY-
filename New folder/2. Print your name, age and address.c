#include <stdio.h>
int main(){
    char name,address;
    int age;
    printf("Enter your name, age and address");
    scanf("%c %d %c",&name, &age,&address);
    printf("Name:%c \n",name);
    printf("Age:%d \n",age);
    printf("Address:%c \n",address);

    return 0;
}