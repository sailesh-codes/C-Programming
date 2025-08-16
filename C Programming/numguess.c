#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    srand(time(NULL));

    int guess = 0;
    int tries = 0;
    int min = 1;
    int max = 100;
    int answer = (rand() % (max-min + 1 )) + min;


    printf("***** WELCOME TO NUMBER GUESSING GAME *****\n");

    do{
        printf("Enter a number between %d - %d",min,max);
        scanf("%d",&guess);
        tries++;

        if(guess < answer){
            printf("It is too low!\n");
        }

        else if(guess > answer){
            printf("It is too high\n");
        }

        else{
            printf("The answer is right!\n");
        }
    }while(guess != answer);

    printf("The answer is %d\n",answer);
    printf("It took you %d tries",tries);
}