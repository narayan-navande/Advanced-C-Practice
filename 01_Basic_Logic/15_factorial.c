#include<stdio.h>
int fact(int num)
{
    if (num < 0)
{
    return -1;
}
    if(num == 0)
    {
        return 1;
    }
    int result = 1 ;
    for(int i= num ; i > 1 ; i--)
    {
    
        result *= i ;
    }
    return result ;
}
int main()
{
    int num ;
    printf("Enter the number: \n") ;
    if (scanf("%d" , &num) != 1)
    {
        printf("Invalid Input ") ;
        return 1 ;
    }
  int result = fact(num);

if (result == -1)
{
    printf("Invalid input. Enter a non-negative number.\n");
}
else
{
    printf("Factorial = %d\n", result);
}
    return 0 ;
}