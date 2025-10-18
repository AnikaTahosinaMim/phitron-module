#include <stdio.h>
int main()
{
    char ch;
    scanf("%c", &ch);
    if (ch >= '0' && ch <= '9')
    {
        printf("Digit");
    }
    else
    {
        printf("ALFA\n");
        if (ch >= 'a' && ch <= 'z')
        {
            printf("Small\n");
        }
        else
        {
            printf("Capital\n");
        }
    }
    return 0;
}