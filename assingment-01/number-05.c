#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    if (n > 1000)
    {
        printf("I will buy Sari\n");
    }
    else
    {
        printf("Bad luck\n");
    }
    if ((n - 1000) >= 500)
    {
        printf("I will buy  new shoes\n");
        printf("Alisha will buy new shoes\n");
    }

    return 0;
}