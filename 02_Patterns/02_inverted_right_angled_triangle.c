#include <stdio.h>
int main()
{
    int i , j ;
    int n ;
    printf("Enter the number: \n") ;
    if (scanf("%d", &n) != 1 || n < 1)
{
    printf("Invalid input\n");
    return 1;
}
for (i = n ; i > 0 ; i--)
{
    for(j = 0 ; j < i ; j++)
    {
        printf("*") ;
    }
    printf("\n") ;
    
}
return 0 ;
}