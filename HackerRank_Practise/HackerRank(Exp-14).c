//Given a string,s, consisting of alphabets and digits, find the frequency of each digit in the given string.
#include <stdio.h>
int main()
{
    char s[1001];
    printf("Enter the string : ");
    scanf("%s",s);
    printf("\nThe entered string by the user is : %s \n",s);
    char c[10]={'0','1','2','3','4','5','6','7','8','9'};
    int count=0;
    for(int j=0;j<10;j++)
    {
        for(int i=0;i<=1000;i++)
        {
            if(s[i]=='\0')
            {
                goto loop;
            }
            else
            {
                if(c[j]==s[i])
                {
                    count++;
                }
            }
        }
        loop: printf("%d ",count);
        count=0;
    }
   end: return 0;
}
