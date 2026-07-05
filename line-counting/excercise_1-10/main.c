#include <stdio.h>

int main()
{
    int blanks, blanksCount;
    blanksCount = blanks = 0;

    int c;
    while ((c = getchar()) != EOF)
    {
        if (c == ' ')
        {
            ++blanksCount;

            if (blanksCount == 1)
            {
                printf("%c", ' ');
            }
        }
        else
        {
            blanksCount = 0;
            printf("%c", c);
        }
    }

    return 0;
}