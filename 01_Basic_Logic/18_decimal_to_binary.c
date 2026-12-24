#include <stdio.h>
void decimal_to_binary(int num)
{
    int binary[32] ;
    int index = 0 ;
    if (num == 0 )
    {  printf("0\n");
        return;
    }
    while (num > 0 )
    {
        binary[index] = num % 2 ;
        index++ ;
        num = num/2 ;
    }
    for (int i = index - 1 ; i >= 0 ; i--)
    {
        printf("%d" , binary[i] );
    }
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
    if (num < 0)
{
    printf("Invalid input. Enter a non-negative number.\n");
    return 1;
}
    decimal_to_binary(num) ;
    return 0 ;
    

}