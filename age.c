#include<stdio.h>
int main() {
    int age ;
    printf("enter your age : ");
    scanf("%d" , &age);
    if(age>=18) {
        printf("you are eligible to vote , you are young");

    }
    else{
        printf("you are not eligible to vote , you are underage");

    }
    return 0;

}