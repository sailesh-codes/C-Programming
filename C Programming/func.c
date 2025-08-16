#include <stdio.h>

void happybrithday(char name[], int age ){
    printf("\nHappy brithday to you!");
    printf("\nHappy brithday to you!");
    printf("\nHappy brithday to %s!",name);
    printf("\nHappy brithday to you!");
    printf("\nYou are %d years old!\n",age);
}

int main()
{
    char name[] = "Duh";
    int age = 25;
 
    happybrithday(name,age);
   
}