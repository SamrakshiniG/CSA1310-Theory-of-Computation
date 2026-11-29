#include <stdio.h>

#define MAX 20

int main()
{
    int n, t, i, j, k, from, to;
    char sym;
    int closure[MAX][MAX];

    printf("Enter the number of states: ");
    scanf("%d", &n);
    printf("Enter the number of transitions: ");
    scanf("%d", &t);

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            closure[i][j] = (i == j);       /* every state reaches itself */

    printf("Enter each transition as: from symbol to  (use e for epsilon)\n");
    for (i = 0; i < t; i++)
    {
        scanf("%d %c %d", &from, &sym, &to);
        if (sym == 'e')
            closure[from][to] = 1;          /* epsilon move */
    }

    /* transitive closure of the epsilon moves (Warshall) */
    for (k = 0; k < n; k++)
        for (i = 0; i < n; i++)
            for (j = 0; j < n; j++)
                if (closure[i][k] && closure[k][j])
                    closure[i][j] = 1;

    printf("\n");
    for (i = 0; i < n; i++)
    {
        int first = 1;
        printf("Epsilon-closure(q%d) = { ", i);
        for (j = 0; j < n; j++)
        {
            if (closure[i][j])
            {
                if (!first) printf(", ");
                printf("q%d", j);
                first = 0;
            }
        }
        printf(" }\n");
    }
    return 0;
}
