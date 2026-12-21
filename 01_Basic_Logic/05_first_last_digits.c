#include<stdio.h>
void firstlast(int num , int *first , int *last) ;
int main()
{
    int num ;
    printf("Enter the number\n") ;
    if (scanf("%d", &num) != 1 )
    {
        return 1 ;
    }
    int first , last ;
    firstlast(num , &first , &last) ;
    printf("first = %d , last = %d", first , last ) ;
    return 0 ;
}
void firstlast(int num , int *first , int *last)
{
    *last = num % 10 ;
    while (num >= 10)
    {
       
        num /= 10 ; 
    }
    *first = num ;
}
