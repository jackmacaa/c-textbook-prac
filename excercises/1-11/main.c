#include <stdio.h>

int main()
{

    int c;
    while ((c = getchar()) != EOF)
    {
        if (c == '\t')
        {
            printf("%s", "\\t");
        }
        else if (c == '\n')
        {
            printf("%s", "\\n");
        }
        else if (c == '\\')
        {
            printf("%s", "\\\\");
        }
        else
        {
            printf("%c", c);
        }
    }

    return 0;
}