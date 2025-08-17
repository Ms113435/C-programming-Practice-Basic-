#include <stdio.h>
int main()
{
    int N;
    scanf("%d", &N);

    {

        for (int j = 1; j <= 12; j++)
        {
            printf("%d * %d = %d\n", N, j, N * j);
        }
    }
}