#include<stdio.h>
int reverse_num(int num )
{
    int digit ;
    int rev = 0 ;
    while (num > 0)
    {
        digit = num % 10 ;
         num /= 10 ;
         rev = rev * 10 + digit;
    }
    return rev ;
}
int main()
{
    int num ;
    printf("Enter the number to reverse\n") ;
    if (scanf("%d", &num) !=1)
    {
        return 1;
    }
    printf("Reverse number is %d\n", reverse_num(num));
    return 0 ;

}