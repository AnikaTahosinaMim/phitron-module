#include <stdio.h>
#include <limits.h>

int main()
{
    int n, max = INT_MAX;
    // int n, max = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        int val;
        scanf("%d", &val);
        if (val < max)
        {
            max = val;
        }
    }
    printf("%d", max);
    return 0;
}