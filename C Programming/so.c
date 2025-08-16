#include <stdio.h>
#include <string.h>

int main(){

    char name[50]="";
    char hobbies[100]="";
    int age ;
    int phoneNumber = 0;

    printf("Enter your name:");
    scanf("%s",&name);

    printf("Enter your hobbies:");
    scanf("%s",&hobbies);

    printf("Enter your age:");
    scanf("%d",&age);

    printf("Enter your phone number:");
    scanf("%d",&phoneNumber);

    printf("Name is %s\n",name);
    printf("Your hobby is %s\n",hobbies);
    printf("Your age is %d\n",age);
    printf("Number of %s is %d\n",name,phoneNumber);
    
}