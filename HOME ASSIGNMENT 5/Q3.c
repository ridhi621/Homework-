
#include <stdio.h>

int a[100], subset[100];
int count = 0;

void powerSet(int index, int n, int size) {
    if (index == n) {
        printf("{ ");

        for (int i = 0; i < size; i++)
            printf("%d ", subset[i]);

        printf("}\n");
        count++;
        return;
    }

    // Include the current element
    subset[size] = a[index];
    powerSet(index + 1, n, size + 1);

    // Exclude the current element
    powerSet(index + 1, n, size);
}

int main() {
    int n;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    powerSet(0, n, 0);

    printf("Count = %d\n", count);

    return 0;
}
