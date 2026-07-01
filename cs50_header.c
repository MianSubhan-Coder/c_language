#include <stdio.h>
#include <cs50.h>

int main(void)
{
    string x = get_string("What's X? ");
    string y = get_string("What's Y? ");
    if (x > y)
    {
        printf("%s is greater than %s\n", x, y);
    }
    else if (x < y)
    {
        printf("%s is less than %s\n", x, y);
    }
    else
    {
        printf("%s is equal to %s\n", x, y);
    }
}