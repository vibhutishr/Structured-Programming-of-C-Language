//Array of structure
#include <stdio.h>

struct student{
    int rollno;
    float marks;
};

int main()
{
    struct student s[5];
    for (int i=0; i<5; i++)
    {
        scanf("%d", &s[i].rollno);
        scanf("%f", &s[i].marks);
        printf("%d %.2f\n", s[i].rollno, s[i].marks);
    }
}