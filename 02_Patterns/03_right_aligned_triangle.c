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

for(i = 0 ; i < n ; i++)
{
    for (j = 0; j < n - i - 1; j++)
{
    printf(" ");
}
    for (int k = 0 ; k <= i ; k++ )
    {

        printf("*") ;
    }
    printf("\n");
}
return 0 ;
}