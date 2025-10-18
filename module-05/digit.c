#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    // int result = n / 1000; fast digit
    int result = n % 10;
    // last digit;
    printf("%d\n", result);
    if (result % 2 == 0)
    {
        printf("Even\n");
    }
    else
    {
        printf("Odd\n");
    }
    return 0;
}