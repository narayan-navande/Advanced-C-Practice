#include <stdio.h>
int is_armstrong(int num) ;
int main()
{
    int num ;
    printf("Enter the number to check\n");
    if(scanf("%d", &num) != 1) 
    {
        return 1;
    }
    int result = is_armstrong(num) ;
    if(result)
    {
        printf("Number is armstrong") ;
    }else {
        printf("Number is not an armstong") ;
    }
    return 0 ;
}
int is_armstrong(int num)
{
    int original = num ;
    long long  sum = 0 ;
    int temp = num ;
    int count = 0 ;
    long long power  ;
    if (num < 0)
{
    return 0;
}

if (num == 0)
{
    return 1;
}
    while(num != 0)
    {
        num /= 10 ;
        count++ ;
    }
    while(temp != 0)
    {
        int digit = temp % 10 ;
        power = 1 ;
        for(int i = 1 ; i <= count ; i++)
        {
            power = power * digit ;
        }
        sum = sum + power ;
        temp /= 10 ;

    }
    
    return (original == sum) ;
}
