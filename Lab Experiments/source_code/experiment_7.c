#include <stdio.h>
#include <string.h>

char s[100];

/* A -> 0A | 1A | e  : A derives s[i..j-1] */
int A(int i, int j)
{
    if (i == j)
        return 1;
    if (s[i] == '0' || s[i] == '1')
        return A(i + 1, j);
    return 0;
}

/* S -> A101A  : try every position k where "101" can start */
int S(int n)
{
    int k;
    for (k = 0; k + 3 <= n; k++)
    {
        if (s[k] == '1' && s[k + 1] == '0' && s[k + 2] == '1')
        {
            if (A(0, k) && A(k + 3, n))
                return 1;
        }
    }
    return 0;
}

int main()
{
    printf("Enter a string over {0,1}: ");
    scanf("%s", s);

    if (S(strlen(s)))
        printf("The string \"%s\" belongs to the language of the grammar\n", s);
    else
        printf("The string \"%s\" does not belong to the language of the grammar\n", s);
    return 0;
}
