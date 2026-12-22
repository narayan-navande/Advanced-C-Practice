#include <stdio.h>
void print_factors(int num)
{
    if (num <= 0)
{
    printf("Enter a positive number\n");
    return;
}
printf("1 ,") ;
    for (int i = 2 ; i <= num/2 ; i++)
    {
        if(num % i == 0)
        {
            printf("%d ," , i) ;
        }
    }
    printf("%d\n" , num ) ;
}
int main()
{
    int num ;
    printf("Enter the number\n") ;
    if (scanf("%d", &num) != 1)
    {
        return 1 ;
    }
    print_factors(num);
    return 0 ;
}