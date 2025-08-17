#include <stdio.h>

int main()
{
    int tk;
    printf("Enter money in taka\n");
    scanf("%d", &tk);

    if (tk >= 5000)
    {
        {
            printf("Going to Cox's Bazar\n");
        }
        if (tk - 5000 >= 10000)
        {
            printf("Going to Saint Martin\n");
        }
        else
        {
            printf("Return\n");
        }
    }
    else
    {
        printf("going nowhere\n");
    }
}
