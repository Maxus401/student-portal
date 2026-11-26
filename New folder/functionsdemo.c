#include <stdio.h>

int SumOfTwo( int a,int b)
{
  return a+b;
}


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
  scanf("%s", name);
  printf("%s the function Worked.\n", name);
}

int main()
{
  printf("Wellcome to the function.\n");
  myfunction(); // function call. Invoking function
  SumOfNumbers(5,8); //arguments
  int val1,val2;
printf("Enter a number.\n");scanf("%i", &val1);
printf("Enter  a number\n");scanf("%d", &val2);
SumOfNumbers(val1,val2);

int sum=SumOfTwo(val1,val2);
printf("sum of %d and %d is %d.\n", val1, val2, sum);
printf("Sum of 4 and 7 is %d.\n", SumOfTwo(4, 7));


  return 0;
}

void check_even_odd(int num)
{

 if (num % 2 == 0)
  {
    printf("%d Number is even.\n", num);
  }
  else
  {
    printf("%d Number is odd.\n", num);
  }
}
