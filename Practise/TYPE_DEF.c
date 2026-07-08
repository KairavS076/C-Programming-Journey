//Usage of typedef in different datatypes program
//In normal integer , structures and pointers

typedef struct student_t_distribution
{
    int id;
}std;

#include <stdio.h>
int main()
{
    //Integer datatype typedef
    typedef int inte;
    inte a=4;
    printf("%d",a);

    //Pointer data type typedef
    typedef int * intpointer;
    intpointer c,b;
    c=&a;
    b=&a;
    printf("\n%d %d ",*c,*b);
    printf("\n%p %p",c,b);

    std s1;
    s1.id=45;
    printf("\n%d",s1.id);
    return 0;
}
