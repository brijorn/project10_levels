#include <string.h>
#include <stdio.h>

void read_line(char *str, int n)
{
    int ch, i = 0;
    while ((ch = getchar()) != '\n')
    {
        if (i < n - 1)
        {
            *(str + i) = ch;
            i++;
        }
    }
    *(str + i) = '\0';
}