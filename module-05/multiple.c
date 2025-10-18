#include <stdio.h>
int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    if (a % b == 0 || b % a == 0)
    {
        printf("Yes Mutiple\n");
    }
    else
        {
            printf("No Mutiple\n");
        }
        return 0;
}
