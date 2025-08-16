#include <stdio.h>

int main()
{
   int i,n;
   unsigned long long factorial = 1;

   printf("Enter a positive value:");
   scanf("%d",&n);

    if(n < 0){
      printf("Please enter a positive number");
    }
    else{
      for(i = 1 ; i <= n ; ++i){
         factorial *= i;

      }
      printf("Factorial of the given number %d = %llu\n", n , factorial);
    }
}