#include <stdio.h>
int is_power_of_2(int num)
{
    return num > 0 && (num  &(num - 1 )) == 0 ;
}
int main()
{
    int num ;
    printf("Enter the number : \n") ;
    if (scanf("%d" , &num) != 1) 
    {
        printf("Invalid Input ") ;
        return 1 ;
    } 
    int result = is_power_of_2( num);
    if (result)
    {
        printf("Is power of 2 \n") ;
    }else 
    {
        printf("Is not power of 2 \n" ) ;
    }
    return 0 ;
}