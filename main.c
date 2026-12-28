#include <stdio.h>

int find(char str[]);

int main(void)
{
    char str[100];
    if (scanf("%99s", str) != 1)
    {
        return 0;
    }
    printf("%d\n", find(str));
    return 0;
}

int find(char str[])
{
    int i;
    int status = 0;
    for (i = 0; str[i] != '\0'; i++)
    {
        switch (status)
        {
        case 0:
            if (str[i] == 'a') status = 1;
            break;
        case 1:
            if (str[i] == 'b') status = 2;
            else if (str[i] == 'a') status = 1;
            else status = 0;
            break;
        case 2:
            if (str[i] == 'c') return i - 1;
            else if (str[i] == 'a') status = 1;
            else status = 0;
            break;
        }
    }
    return 0;
}