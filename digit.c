#include <stdio.h>

int main()
{
    int digit, n;
    printf("Enter how many digit you want: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &digit);
        do
        {
            {
                printf("%d ", digit % 10);
                digit = digit / 10;
            }
        } while (digit != 0);

        printf("\n");
    }
    return 0;
}