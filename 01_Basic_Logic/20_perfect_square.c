#include <stdio.h>
int perfect_square(int num)
{
    if (num < 0)
    {
        return 0;
    }

    if (num == 0)
    {
        return 1;
    }

    int i = 1;

    while (i <= num / i)
    {
        if (num / i == i && num % i == 0)
        {
            return 1;
        }

        i++;
    }

    return 0;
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
int result = perfect_square(num);

if (result)
{
    printf("Perfect Square number.\n");
}
else
{
    printf("Not a perfect Square\n");
}
return 0 ;
}