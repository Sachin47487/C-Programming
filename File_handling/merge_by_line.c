/*
 * Merge two files line by line
 */

// WAP in c merge line by line in 3rd file (4);
//  ./a.out data_01 data_02 data_03
#include <stdio.h>

int main(int argc, char **argv)
{
    FILE *fS, *fs, *fd;
    char ch1, ch2, s[10], p[10];
    int c1 = 0, c2 = 0, i = 0;
    int flag = 0;
    if (argc != 4)
    {
        printf("Usage: %s <filename> <offset>\n", argv[0]);
        return 0;
    }
    fS = fopen(argv[1], "r");
    fs = fopen(argv[2], "r");
    fd = fopen(argv[3], "w");

    if (fS == 0)
    {
        printf("source_01 file is not present\n");
        return 0;
    }

    if (fs == 0)
    {
        printf("Source_02 file is not present\n");
        return 0;
    }
    while ((fgets(s, 10, fS)) != 0)
    {
        c1++;
    }
    rewind(fS); // ------------------------>>>>Important;
    printf("c1=%d\n", c1);

    while ((fgets(p, 10, fs)) != 0)
    {
        c2++;
    }
    rewind(fs); //----------------------------->>> Important;
    printf("c2=%d\n", c2);

    if (c2 > c1)
        c1 = c2;
    printf("c1=%d\n", c1);

    while (i < c1)
    {
        while ((fgets(s, 10, fS)) != 0)
        {
            fputs(s, fd);
            break;
        }
        while ((fgets(p, 10, fs)) != 0)
        {
            fputs(p, fd);
            break;
        }
        i++;
    }

    return 0;
}