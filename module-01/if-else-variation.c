#include <stdio.h>
int main()
{
    int tk;
    scanf("%d", &tk);
    if (tk >= 200)
    {
        printf("hijab\n");
    }
    if (tk >= 500)
    {
        printf("juta\n");
    }
    if (tk >= 1000)
    {
        printf("jama\n");
    }
    else
    {
        printf("juta ar hijab e thak");
    }
    return 0;
}