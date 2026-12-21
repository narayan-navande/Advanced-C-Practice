#include <stdio.h>
int product_of_digits(int num) ;
int main()
{
    int num  ;
    printf("Enter the Number\n") ;
    if (scanf("%d" , &num)  != 1)
    {
        return 1 ;
    }
    printf("Product of digits = %d\n" , product_of_digits(num)) ;
    return 0 ;
}
int product_of_digits(int num )
{
    int prod = 1 ;
    if (num == 0)
    {
        return 0 ;
    }
    if (num < 0 )
    {
        num = -num ;
    }
    while (num != 0)
    {
        int digit = num % 10 ;
        prod = prod * digit ;
        num /= 10 ;
    }
    return prod ;
}