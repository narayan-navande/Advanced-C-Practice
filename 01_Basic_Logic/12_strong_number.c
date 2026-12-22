#include <stdio.h>
int fact(int num)
{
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
int is_strong(int num)
{

    int original = num ;
    int sum = 0 ;
    if (num <= 0)
{
    return 0;
}
    while(num != 0)
    {
        int digit = num % 10 ;
       int fat =  fact(digit) ;
        num /= 10 ;
        sum = sum + fat ;
    }
    return (original == sum) ;
}
int main()
{
    int num ;
    printf("Enter the number\n");
    if(scanf("%d", &num) != 1)
    {
        printf("invalid input");
        return 1 ;
    }
    int result = is_strong(num) ;
     if(result)
    {
        printf("is strong\n") ;
    }else{
        printf("is not strong\n") ;
    }
    return 0 ;
}