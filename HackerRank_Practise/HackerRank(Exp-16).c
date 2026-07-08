//HackerRank , challenge 16 , calculate the nth term of the series , if given a , b , c , wehere the next term is sum of prev three terms and so on .

#include <stdio.h>

int nth_term(int num,int x,int y,int z)
{
    if(num==1)
    {
        return x;
    }
    if(num==2)
    {
        return y;
    }
    if(num==3)
    {
        return z;
    }
    else
    {
    return nth_term(num-1,x,y,z)+ nth_term(num-2,x,y,z)+ nth_term(num-3,x,y,z);
    }
}
int main()
{
    int n;
    printf("Enter the term , whose value has to be calculated in the given series : ");
    scanf("%d",&n);
    int r,a,b,c;
    if(n<=20 && n>=1)
    {
        scanf("%d ",&a);
        scanf("%d ",&b);
        scanf("%d",&c);
        r=nth_term(n,a,b,c);
    }
    else
    {
        printf("Enter a valid term between 1 to 20 , both inclusive ");
    }
    printf("%d",r);
    return 0;
}
