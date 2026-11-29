#include <stdio.h>

/* States: q0 (start), q1, q2 (final).  Each set of states is kept as a bit mask. */
#define Q0 1
#define Q1 2
#define Q2 4

void show(int set)
{
    int i, first = 1;
    printf("{");
    for (i = 0; i < 3; i++)
    {
        if (set & (1 << i))
        {
            if (!first) printf(",");
            printf("q%d", i);
            first = 0;
        }
    }
    printf("}");
}

int main()
{
    char str[100];
    int i, j, cur, next;
    /* delta[state][0] for 'a', delta[state][1] for 'b' */
    int delta[3][2] = {
        { 0,        Q1 },          /* q0 */
        { Q1 | Q2,  Q1 },          /* q1 */
        { 0,        0  }           /* q2 */
    };

    printf("Enter a string over {a,b}: ");
    scanf("%s", str);

    cur = Q0;
    printf("Start : ");
    show(cur);
    printf("\n");

    for (i = 0; str[i] != '\0'; i++)
    {
        int sym;
        if (str[i] == 'a') sym = 0;
        else if (str[i] == 'b') sym = 1;
        else
        {
            printf("Invalid symbol '%c' in the input\n", str[i]);
            return 0;
        }
        next = 0;
        for (j = 0; j < 3; j++)
            if (cur & (1 << j))
                next |= delta[j][sym];
        printf("On %c  : ", str[i]);
        show(next);
        printf("\n");
        cur = next;
    }

    if (cur & Q2)
        printf("The string \"%s\" is ACCEPTED\n", str);
    else
        printf("The string \"%s\" is REJECTED\n", str);
    return 0;
}
