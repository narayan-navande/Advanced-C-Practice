#include <stdio.h>
void display_fib(int num) 
{
    int first = 0 ; 
    int second = 1 ;
    printf("Fibonacci Series : ") ;
    for (int i = 0 ; i < num ; i++)
    {
        printf("%d " , first ) ;
        int next = first + second ;
        first = second ;
        second = next ;
    }
}
int main()
{
    int num ;
    printf("Enter the number: \n") ;
    if(scanf("%d" , &num) != 1 )
    {
        printf("Invalid Input") ;
        return 1 ;
    }
    display_fib(num) ;
    return 0 ;
    
}