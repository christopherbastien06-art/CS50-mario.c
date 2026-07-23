#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n;
    do
    {
        n = get_int("height \n");
    }
    while (n < 0 || n > 8);


    for (int i = 1; i <= n; i++)
    {
        // spaces
        for (int j = 0; j < n - i; j++)
        {
            printf(" ");
        }

        // left pyramid
        for (int j = 0; j < i; j++)
        {
            printf("#");
        }

        // two lines spaces
        printf("  ");

        // right pyramid
        for (int j = 0; j < i; j++)
        {
            printf("#");
        }

        printf("\n");
    }

}
