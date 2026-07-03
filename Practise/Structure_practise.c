//Creating a structure and printing details of a student inputed by user.
#include <stdio.h>

struct student
{
    char name[100];
    int roll;
    float cgpa;
};
int main()
{
    struct student s1;
    printf("Enter the name of the student : ");
    scanf("%s",s1.name);
    printf("\nEnter the roll no of student : ");
    scanf("%d",&s1.roll);
    printf("\nEnter the cgpa of the student : ");
    scanf("%f",&s1.cgpa);
    printf("\nThe name of the student is : %s",s1.name);
    printf("\nThe roll no of the student is : %d",s1.roll);
    printf("\nThe cgpa of the student is : %f",s1.cgpa);
    return 0;
}
