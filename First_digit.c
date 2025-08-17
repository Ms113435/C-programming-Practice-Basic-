#include <stdio.h>
int main()
{
    int x; // n >=999 and n<=9999

    scanf("%d", &x);

    int temp = x / 1000;
    if (temp % 2 == 0)
    {
        printf("Even");
    }
    else
    {
        printf("ODD");
    }

    return 0;
}
