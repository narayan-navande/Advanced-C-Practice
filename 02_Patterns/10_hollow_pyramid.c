#include <stdio.h>
int main()
{
    int i , j , k , n;
    printf("Enter the number: \n");
    if (scanf("%d", &n) != 1 || n < 1)
{
    printf("Invalid input\n");
    return 1;
}
    for (i = 0 ; i < n ; i++)
    {
        for (j = 0 ; j < n - i - 1 ; j++)
        {
            printf(" ");
            
        }
        for(k = 0 ; k < 2 * i + 1  ; k++)
            {
            if (i == 0 || i == n - 1)
{
    printf("*");
}
else if (k == 0 || k == 2 * i)
{
    printf("*");
}
else
{
    printf(" ");
}
            }
        printf("\n") ;
    }
    return 0 ;

}