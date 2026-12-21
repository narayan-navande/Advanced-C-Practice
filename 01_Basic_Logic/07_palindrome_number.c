#include<stdio.h>
int is_palid(int num) ;
int main()
{
int num ; 
printf("Enter number to check\n") ;
if (scanf("%d", &num) != 1)
{
    return 1 ;
}
int result = is_palid( num ) ; 
if (result)
{
    printf("Number is palindrome") ;
}
else{
    printf("Number is not palindrome") ;
}
return 0 ;
}
int is_palid(int num)
{
    int original = num;
    int rev = 0;

    while (num != 0)
    {
        int digit = num % 10;
        rev = rev * 10 + digit;
        num /= 10;
    }

    return (original == rev);
}