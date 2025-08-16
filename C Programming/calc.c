#include <stdio.h>
#include <stdbool.h>


int main()
{
    char operator = '\0';
    double num1 = 0.0;
    double num2 = 0.0;
    double result = 0.0;
    bool isOk = true;

    printf("Enter first number:");
    scanf("%lf",&num1);

    printf("Enter the operator(+ - * / ):");
    scanf(" %c",&operator);

    printf("Enter second number:");
    scanf("%lf",&num2);

    

    switch(operator)
    {
        case '+':
        result = num1 + num2 ;
        break;

        case '-':
        result = num1 - num2 ;
        break;

        case '*':
        result = num1 * num2 ;
        break;

        case '/':
        result = num1 / num2 ;
        break;


    }
    if(isOk=true){
        printf("The answer is %.2lf",result);
    }
    else{
        isOk=false;
        printf("Enter a valid operator!");
    }
}