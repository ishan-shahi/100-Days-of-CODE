#include <stdio.h>

int main()
{
    int n, i, j;
    int leftSum, rightSum;

    scanf("%d", &n);

    int arr[n];

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++)
    {
        leftSum = 0;
        rightSum = 0;

        for(j = 0; j < i; j++)
        {
            leftSum = leftSum + arr[j];
        }

        for(j = i + 1; j < n; j++)
        {
            rightSum = rightSum + arr[j];
        }

        if(leftSum == rightSum)
        {
            printf("%d", i);
            return 0;
        }
    }

    printf("-1");

    return 0;
}