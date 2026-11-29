#include <stdio.h>
#include <string.h>

char s[100];

/* A -> 1A | e  : A derives s[i..j-1] */
int A(int i, int j)
{
    if (i == j)
        return 1;
    if (s[i] == '1')
        return A(i + 1, j);
    return 0;
}

/* S -> 0S0 | A  : S derives s[i..j-1] */
int S(int i, int j)
{
    if (A(i, j))
        return 1;                                   /* S -> A */
    if (j - i >= 2 && s[i] == '0' && s[j - 1] == '0')
        return S(i + 1, j - 1);                     /* S -> 0S0 */
    return 0;
}

int main()
{
    printf("Enter a string over {0,1}: ");
    scanf("%s", s);

    if (S(0, strlen(s)))
        printf("The string \"%s\" belongs to the language of the grammar\n", s);
    else
        printf("The string \"%s\" does not belong to the language of the grammar\n", s);
    return 0;
}
