
#include <stdio.h>

int main(void)
{
    int rows, columns;

    printf("Enter rows and columns: ");

    if (scanf("%d %d", &rows, &columns) != 2 ||
        rows < 1 || columns < 1)
    {
        printf("Invalid input\n");
        return 1;
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            if (i == 0 || i == rows - 1 ||
                j == 0 || j == columns - 1)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
