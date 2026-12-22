#include<stdio.h>
int is_perfect(int num)
{
    if(num <= 1)
    {
        return 0 ;
    }
    int sum = 1;
    for(int i = 2 ; i <= num/2 ; i++)
    {
        if(num % i == 0)
        {
            sum = sum + i ;
        }

    }
   
    return (sum == num) ;
}
int main()
{
    int num ;
    printf("Enter the number\n") ;
    if(scanf("%d", &num)!= 1)
    {
    printf("Invalid input") ;
    return 1;
    }
    int result = is_perfect(num) ;
    if(result)
    {
        printf("is perfect\n") ;
    }else{
        printf("is not perfect\n") ;
    }
    return 0 ;
}
