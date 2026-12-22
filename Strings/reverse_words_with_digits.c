/*
 * Reverse selected words in a string containing digits
 */

#include <stdio.h>
#include <string.h>
int main()
{
    char s[40] = "abc1d efgh ijk0l", t;
    int len;
    int i, j, m, c, k, n = 0, z = 0, l = 0;
    len = strlen(s);
    for (i = n; i <= len; i++)
    {
        if (s[i] == ' ' || s[i] == '\0')
        {
            m = i;
            m--;
            for (c = 0, k = l; k <= m; k++)
            {
                if (s[k] >= '0' && s[k] <= '9')
                    c++;
            }
            l=i+1;
            if (c == 0)
            {
                for (j = z; j < m; j++, m--)
                {

                    t = s[j];
                    s[j] = s[m];
                    s[m] = t;
                }
            }
            z = i;
            z++;
        }
        n = i + 1;
    }

    puts(s);

    return 0;
}