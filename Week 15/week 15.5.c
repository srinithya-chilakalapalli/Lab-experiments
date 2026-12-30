#include<stdio.h>
#include<ctype.h>

int main()
{
    FILE *fp;
    char ch;
    int lines=0,words=0,characters=0;
    int inword=0;

    fp=fopen("sample.txt","r");

    while((ch=fgetc(fp))!=EOF)
    {
        characters++;

        if(ch=='\n')
        lines++;

        if(isspace(ch))
        inword=0;

        else if(inword==0)
        {
            words++;
            inword=1;
        }
    }

    fclose(fp);

    printf("Characters = %d\n",characters);
    printf("Words = %d\n",words);
    printf("Lines = %d",lines);

    return 0;
}