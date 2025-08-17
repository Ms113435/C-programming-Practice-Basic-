#include <stdio.h>
int main()

{
    int n;
    int sum = 0;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        int num;
        printf("Enter element %d: ", i + 1);
        scanf("%d", &num);
        sum += num;
    }
    printf("Sum of the array elements: %d\n", sum);
}