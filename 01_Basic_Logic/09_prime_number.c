#include<stdio.h>
int is_prime(int num) ;
int main()
{
    int num ;
    printf("Enter the number\n") ;
    if(scanf("%d" , &num) != 1)
    {
        return 1 ;
    }
    int result = is_prime(num) ;
    if(result)
    {
        printf("Number is prime\n ") ;
    }else{
        printf("Number is not prime\n");
    }
    return 0 ;
}
int is_prime(int num)
{
    if(num <= 1)
    {
        return 0 ;
    }
    for (int i = 2 ; i * i <= num ; i++ )
    {
        if(num % i == 0)
        {
            return 0 ;
        }
    }
    return 1 ;
}