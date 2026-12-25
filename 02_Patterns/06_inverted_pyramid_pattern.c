#include <stdio.h>
int main()
{
    int n ;
    printf("Enter the number : ") ;
    if (scanf("%d", &n) != 1 || n < 1)
{
    printf("Invalid input\n");
    return 1;
}
    for (int i = 0 ; i < n ; i++)
    {
        
        for (int k = 0 ; k < i ; k++) 
        {
            printf(" ") ;
        }
        for (int j = 0 ; j < 2 * n - 1 - 2 * i; j++) 
        {
            printf("*") ;
        }
        printf("\n");
    }
    return 0 ;
}