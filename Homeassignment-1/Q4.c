
#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    float marks;
};

// Function to update marks
void update(struct Student *s, float m)
{
    s->marks = m;
}

int main()
{
    struct Student s[100];
    struct Student *p;
    int n, i, topper = 0;
    float newMarks;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter student %d details:\n", i + 1);

        printf("Name: ");
        scanf(" %[^\n]", s[i].name);

        printf("Roll number: ");
        scanf("%d", &s[i].roll);

        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }

    // Pointer to first student
    p = s;

    printf("\n----- Student Details -----\n");

    for (i = 0; i < n; i++)
    {
        printf("\nName: %s", (p + i)->name);
        printf("\nRoll: %d", (p + i)->roll);
        printf("\nMarks: %.2f\n", (p + i)->marks);

        if ((p + i)->marks > (p + topper)->marks)
        {
            topper = i;
        }
    }

    // Update marks of first student
    printf("\nEnter new marks for first student: ");
    scanf("%f", &newMarks);

    update(&s[0], newMarks);

    printf("\nAfter updating marks:\n");
    printf("Name: %s\n", p->name);
    printf("Updated Marks: %.2f\n", p->marks);

    // Find topper
    topper = 0;

    for (i = 1; i < n; i++)
    {
        if ((p + i)->marks > (p + topper)->marks)
        {
            topper = i;
        }
    }

    printf("\n----- Topper Details -----\n");
    printf("Name: %s\n", (p + topper)->name);
    printf("Roll: %d\n", (p + topper)->roll);
    printf("Marks: %.2f\n", (p + topper)->marks);

    return 0;
}
