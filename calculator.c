#include<stdio.h>
int main() {
    char operation ;
    float  num1 , num2 , result ;
    printf("enter the operation(+ , - , * , /) : ");
    scanf("%c" , &operation );

    printf("enter two numbers :");
    scanf("%f%f" , &num1 , &num2);

    switch(operation) {

        case '+' :
        result = num1 + num2 ;
        printf("result = %.2f" , result);
        break ;

        case '-' :
        result = num1 - num2 ;
        printf("result = %.2f" , result);
        break ;

        case '*' :
        result = num1 * num2 ;
        printf("result = %.2f" , result);
        break ;

        case '/' :
        if(num2 != 0) {
            result = num1 / num2 ;
            printf("result = %.2f" , result); 

        }
        else{
            printf("error ! division by zero is not possible");


        }
        break;
        
         default:
         printf("invsalid operation");

         return 0;

    }





}