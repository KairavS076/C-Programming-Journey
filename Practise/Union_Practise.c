//In this program , union is implemented .
#include <stdio.h>

union employee
{
    int id;
    char name[34];
    int package;//In Rs..
}un;

int main()
{
    scanf("%s",un.name);
    scanf("%d",&un.package);
    scanf("%d",&un.id);
    printf("%d\n",un.id);
//Since memory is shared  , only one entity will be correctly printed at a time .
    return 0;
}
