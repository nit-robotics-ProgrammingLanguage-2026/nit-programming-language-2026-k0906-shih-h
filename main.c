#include <stdio.h>

#define MAX_TEXT_LEN 256

int find(const char *text)
{
    int state = 0;
    int start_pos = 0;

    for (int index = 0; text[index] != '\0'; index++)
    {
        char ch = text[index];

        if (state == 0)
        {
            if (ch == 'a')
            {
                state = 1;
                start_pos = index + 1;
            }
        }
        else if (state == 1)
        {
            if (ch == 'b')
            {
                state = 2;
            }
            else if (ch == 'a')
            {
                state = 1;
                start_pos = index + 1;
            }
            else
            {
                state = 0;
                start_pos = 0;
            }
        }
        else if (state == 2)
        {
            if (ch == 'c')
            {
                return start_pos;
            }
            else if (ch == 'a')
            {
                state = 1;
                start_pos = index + 1;
            }
            else
            {
                state = 0;
                start_pos = 0;
            }
        }
    }

    return 0;
}

int main(void)
{
    char text[MAX_TEXT_LEN];

    if (scanf("%255s", text) != 1)
    {
        return 1;
    }

    printf("%d\n", find(text));
    return 0;
}