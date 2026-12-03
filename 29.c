//User defined data type Introduction
#include <stdio.h>
struct student{
    int rollno;
    char name[50];
    float marks;
};
int main()
{
    struct student s1;

    printf("Enter Roll Number and Marks:\n");
    scanf("%d %f", &s1.rollno, &s1.marks);
    printf("Enter name:\n");
    scanf("%49s", &s1.name);

    printf("Stuednt Details\n");
    printf("Roll Number: %d\n", s1.rollno);
    printf("Name: %s\n", s1.name);
    printf("Roll Number: %.2f", s1.marks);
}