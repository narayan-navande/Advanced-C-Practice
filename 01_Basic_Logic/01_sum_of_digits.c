#include<stdio.h>
int sum_of_digits(int num )  
{

     int sum = 0 ;
     while (num > 0 )
     {
        int digit = num % 10 ;
        num /= 10 ;
        sum += digit ;

     }
     return sum ;


}
int main()
{
    int num ;
    printf("Enter the number\n") ;
    if ( scanf("%d", &num) != 1)
    {
        printf("Invalid input\n");
        return 1 ;
    }
    printf("%d\n", sum_of_digits(num));
    return 0 ;

}
