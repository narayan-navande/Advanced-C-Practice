#include <stdio.h>
int gcd(int a ,int b)
{
    if (a <= 0 || b <= 0 )
    {
        return -1;
    }
    while(b != 0)
    {
        int temp = b ;
        b = a % b ;
        a = temp ;
    }
    return a ;
}
int lcm(int a , int b)
{
    int g = gcd(a, b);

if (g == -1)
{
    return -1;
}
    int temp = (a * b)/g ;
    return temp ;
}
int main()
{
    int a , b ;
    printf("Enter the numbers\n") ;
    if (scanf("%d %d", &a , &b) != 2)
    {
        printf("Invalid Input") ;
        return 1;
    }
  int result = lcm(a, b);

if (result == -1)
    printf("Invalid input. Enter positive numbers.\n");
else
{
    printf("LCM is %d\n", result);
}
    return 0 ;
}