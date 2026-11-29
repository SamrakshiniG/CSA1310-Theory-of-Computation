#include <stdio.h>
#include <string.h>

char s[100];

/* S -> 0S0 | 1S1 | 0 | 1 | e  : S derives s[i..j-1] */
int S(int i, int j)
{
    if (i == j)
        return 1;                                   /* S -> e */
    if (j - i == 1)
        return (s[i] == '0' || s[i] == '1');        /* S -> 0 | 1 */
    if ((s[i] == '0' || s[i] == '1') && s[i] == s[j - 1])
        return S(i + 1, j - 1);                     /* S -> 0S0 | 1S1 */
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
