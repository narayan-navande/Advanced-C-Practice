#include<stdio.h>
int count_digits(long long num) ;
int main()
{
    long long num ;
    printf("enter the number want to count digits of\n" ) ;
    if (scanf("%lld" , &num)  != 1)
    {
        return 1 ;
    }
    printf("Count of digits = %d\n" , count_digits(num) ) ;
    return 0 ;
}
int count_digits(long long num)
{
    int count = 0 ;
    if (num == 0)
    {
        return 1 ;
    }
    if (num < 0 )
    {
        num = -num ;
    }

    while (num != 0 )
    {
        num /= 10 ;
        count++ ;
    }
    return count ;
}