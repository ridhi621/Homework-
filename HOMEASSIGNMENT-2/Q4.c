#include <stdio.h>

struct Student
{
    char name[30];
    int roll;
    float marks;
};

void addGrace(struct Student a[], int n, float g)
{
    for (int i = 0; i < n; i++)
    {
        a[i].marks += g;
    }
}

int countPass(struct Student a[], int n, float cut)
{
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i].marks >= cut)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student a[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter name, roll and marks of student %d:\n", i + 1);
        scanf("%29s %d %f", a[i].name, &a[i].roll, &a[i].marks);
    }

    addGrace(a, n, 5);

    printf("\nAfter grace marks:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%s: %.2f\n", a[i].name, a[i].marks);
    }

    printf("Passed = %d\n", countPass(a, n, 40));

    return 0;
}
