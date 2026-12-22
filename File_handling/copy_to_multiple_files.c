/*
 * Copy a file to several destinations
 */

/* #include<stdio.h>

int main(int argc, char **argv){
    FILE *fs,*fd;
    char ch;
    int i;
    if(argc!=5)
    {
        printf("In Valid\n");
        return;
    }
    fs=fopen(argv[1],"r");
    if(fs==0)
    {
        printf("source file is not present\n");
        return;
    }
    for(i=2;i<argc;i++)
    {
    fd=fopen(argv[i],"r");
    if(fd==0)
    {
        fd = fopen(argv[i], "w");
        while ((ch = fgetc(fs)) != -1)
        fputc(ch, fd);
    }
    else
    {
        int op;
        printf("The file is already present\n");
        printf("1)modify\n2)keep as it is\n");
        scanf("%d", &op);
        if (op == 1)
            fd = fopen(argv[i], "w");
        while ((ch = fgetc(fs)) != -1)
            fputc(ch, fd);
    }
    fs=fopen(argv[1],"r");
    }

    return 0;
} */
#include <stdio.h>

int main(int argc, char **argv)
{
    int i;
    char ch;
    FILE *fs, *fd;
    if (argc < 3)
    {
        printf("Invalid...\n");
        return;
    }
    fs = fopen(argv[1], "r");
    if (fs == 0)
    {
        printf("File is not present..\n");
        return;
    }
    for (i = 2; i < argc; i++)
    {
        fd = fopen(argv[i], "w");
        {
            while ((ch = fgetc(fs)) != -1)
                fputc(ch, fd);
            printf("File copied..d%d\n",(i-1));
        }
        rewind(fs);
        //fs=fopen(argv[1],"r");
    }

    return 0;
}