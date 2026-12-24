#include <stdio.h>
int binary_to_deciml(int num) 
{
    int digit ;
    int decimal = 0 ;
    int place = 1 ;
    if (num < 0)
{
    return -1;
}
    while (num != 0)
    {
        /* code */
        digit = num % 10 ;
               if (digit != 0 && digit != 1)
{
    return -1;
}
        decimal = decimal + digit * place ;
        place *= 2 ;
        num /= 10 ;
 

    }
    return decimal ;
    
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
int result = binary_to_deciml(num);

if (result == -1)
{
    printf("Invalid binary number.\n");
}
else
{
    printf("Decimal = %d\n", result);
}
return 0 ;
}