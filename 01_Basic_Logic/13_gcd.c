#include <stdio.h>
int gcd(int a , int b) ;
int main()
{
    int a , b ;
    printf("Enter two numbers\n") ;
    if(scanf("%d %d" , &a , &b) != 2)
    {
        return 1 ;
    }
    printf("GCD of %d and %d is = %d\n" , a , b , gcd(a , b)) ;
    return 0 ;
}
int gcd(int a , int b)
{
    if (a <= 0 || b <= 0)
    {
        return -1 ;
    }
    while (b != 0)
    {
        int temp = b ;
        b = a % b ;
        a = temp ;
    }
    return a ;
}
