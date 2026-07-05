#include <stdio.h>

int main()
{
    int blanks, newLines, tabs;
    newLines = blanks = tabs = 0;

    int c;
    while ((c = getchar()) != EOF)
    {
        if (c == ' ')
        {
            ++blanks;
        }
        else if (c == '\n')
        {
            ++newLines;
        }
        else if (c == '\t')
        {
            ++tabs;
        }
    }

    printf("Blanks: %d\nNew Lines: %d\nTabs: %d\n", blanks, newLines, tabs);

    return 0;
}