
#include <stdio.h>

// Function to swap two numbers
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int x = 25;
    int *p = &x;

    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", (void *)&x);
    printf("Value stored in p = %p\n", (void *)p);
    printf("Value pointed by p = %d\n", *p);

    // Change x using pointer
    *p = 100;
    printf("\nAfter changing using pointer:\n");
    printf("x = %d\n", x);

    // Swapping two numbers
    int a, b;

    printf("\nEnter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(&a, &b);

    printf("After swap: %d %d\n", a, b);

    return 0;
}
