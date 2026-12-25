#include <stdio.h>
int main()
{
    int  n;
    printf("Enter the number: \n");
    if (scanf("%d", &n) != 1 || n < 1)
{
    printf("Invalid input\n");
    return 1;
}
for (int i = 0 ; i < n ; i++)
{
    for(int j = 0 ; j < n - i ; j++ )
    {
        printf("%d ", j + 1 ) ;
    }
    printf("\n") ;
}
return 0 ;
}