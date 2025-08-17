#include <stdio.h>
int main()
{
    int N, V;
    scanf("%d", &V);
    int Even = 0, Odd = 0, Pos = 0, Neg = 0;
    for (int i = 1; i < V; i++)
    {
        scanf("%d", &N);

        if (N % 2 == 0)
        {
            Even++;
        }

        else
        {
            Odd++;
        }

        if (N > 0)
        {
            Pos++;
        }
        else if (N < 0)
        {
            Neg++;
        }
    }
    printf("Even: %d\n", Even);
    printf("Odd: %d\n", Odd);
    printf("Positive: %d\n", Pos);
    printf("Negative: %d\n", Neg);

    return 0;
}