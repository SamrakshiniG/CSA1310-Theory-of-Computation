#include <stdio.h>

int main()
{
    char str[100];
    int i, state = 0;
    /* states: 0 = start, 1 = starts with a and ends with a (final),
       2 = starts with a and ends with b, 3 = dead state */
    int dfa[4][2] = { {1, 3}, {1, 2}, {1, 2}, {3, 3} };

    printf("Enter a string over {a,b}: ");
    scanf("%s", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        int prev = state;
        if (str[i] == 'a')
            state = dfa[state][0];
        else if (str[i] == 'b')
            state = dfa[state][1];
        else
        {
            printf("Invalid symbol '%c' in the input\n", str[i]);
            return 0;
        }
        printf("q%d --%c--> q%d\n", prev, str[i], state);
    }

    if (state == 1)
        printf("The string \"%s\" is ACCEPTED\n", str);
    else
        printf("The string \"%s\" is REJECTED\n", str);
    return 0;
}
