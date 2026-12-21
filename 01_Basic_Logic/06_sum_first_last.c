// Program to calculate sum of first and last digits
#include <stdio.h>
int firstsumlast(int num , int *first , int *last )
{
    *last = num % 10 ;
    while (num >= 10)
    {
        num /= 10 ;
    }
    *first = num ;
    int sum = *first  + *last ;
    return sum ;
}
int main ()
{
    int first , last ;
    int num ;
    printf("Enter the number\n") ;
    if (scanf("%d", &num) != 1)
    {
        return 1 ;
    }
    printf("Sum of first and last digit is = %d", firstsumlast(num , &first , &last )) ;
    return 0;
}