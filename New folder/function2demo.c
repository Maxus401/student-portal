#include <stdio.h>

void SumOfNumbers(int a, int b)
 {
    printf("Function Called.\n");
    int sum = a + b; 
    printf("The sum of %d and %d is: %d\n", a, b, sum);
    printf("End of function..\n");
 }
 // function definition
void myfunction()
{
  char name[20]; // local variable to the function
  printf("Enter your name.\n");
  scanf("%19s", name);
  printf("%s the function Worked.\n", name);
}

int main()
{
  printf("Wellcome to the function.\n");
  myfunction(); // function call. Invoking function
  SumOfNumbers(5, 8); // arguments
  return 0;
}



