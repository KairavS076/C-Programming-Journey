/* HackerRank Challenge - 17 ,
Function Description

Complete the function, marks_summation in the editor below.

marks_summation has the following parameters:

    int marks[number_of_students]: the marks for each student
    int number_of_students: the size of marks[]
    char gender: either 'g' or 'b'

Returns

    int: the sum of marks for boys if gender = b , or of marks of girls if gender = g

Input Format

    The first line contains number_of_students, denoting the number of students in the class, hence the number of elements in marks.
    Each of the number_of_students subsequent lines contains marks.
    The next line contains gender.

*/

#include <stdio.h>
int main()
{
    int number_of_students,sum=0;
    char c;
    printf("Enter the number of students : ");
    input: scanf("%d",&number_of_students);
    if(number_of_students>=1 && number_of_students<=1000)
    {
        int marks[number_of_students];
        for(int i=0;i<number_of_students;i++)
        {
            printf("\nEnter the input of marks for student %d:",i);
            scanf("%d",&marks[i]);
        }
        getchar();
        int *markstd=marks;

        printf("Enter the gender of student 'g' for girl and 'b' for boy :");
        scanf("%c",&c);
        if(c=='b')
        {
            int j=0;
            while(j<number_of_students)
            {
                sum=sum + *(markstd+j);
                j=j+2;
            }
            printf("\nThe sum of the marks for gender b is : %d",sum);
        }
        else if(c=='g')
        {
            int j=1;
            while(j<number_of_students)
            {
            sum=sum+*(markstd+j);
            j=j+2;
            }
            printf("\nThe sum of the marks for gender g is : %d",sum);
        }
    }
    else
    {
        printf("\nEnter the correct constraint input of number_of_students : ");
        goto input;
    }
    end: return 0;
}
