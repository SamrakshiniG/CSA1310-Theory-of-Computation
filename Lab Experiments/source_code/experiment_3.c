#include <stdio.h>
#include <string.h>

char s[100];

/* A -> 0A | 1A | e   : A derives s[i..j-1] */
int A(int i, int j)
{
    if (i == j)
        return 1;                       /* A -> e */
    if (s[i] == '0' || s[i] == '1')
        return A(i + 1, j);             /* A -> 0A | 1A */
    return 0;
}

/* S -> 0A1   : S derives s[0..n-1] */
int S(int n)
{
    if (n >= 2 && s[0] == '0' && s[n - 1] == '1')
        return A(1, n - 1);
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
