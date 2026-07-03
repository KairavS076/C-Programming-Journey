//Given a sentence,s , print each word of the sentence in a new line.

#include <stdio.h>
int main()
{
    char s[1000];
    printf("Enter the sentence : ");
    scanf("%[^\n]%*c",s);
    printf("\nThe entered sentence by the user is : %s",s);
    int i=0;
    printf("\n");
    loop: while(i<=999)
    {
        if(s[i]!='\0')
        {
            if(s[i]!=' ')
            {
            printf("%c",s[i]);
            i=i+1;
            }
            else
            {
                printf("\n");
                i=i+1;
                goto loop;
            }
        }
        else
        {
            printf("\nProblem executed successfully: ");
            goto end;
        }
    }
    end: return 0;
}
