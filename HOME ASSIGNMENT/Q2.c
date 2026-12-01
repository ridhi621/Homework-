
#include <stdio.h>

long long comparisons = 0;

int compare(int a, int b) {
    comparisons++;
    return a < b;
}

int medianIndex(int a[], int lo, int mid, int hi) {
    int x = a[lo], y = a[mid], z = a[hi];

    if (compare(x, y)) {
        if (compare(y, z))
            return mid;
        else if (compare(x, z))
            return hi;
        else
            return lo;
    } else {
        if (compare(x, z))
            return lo;
        else if (compare(y, z))
            return hi;
        else
            return mid;
    }
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int a[], int lo, int hi) {
    int mid = lo + (hi - lo) / 2;

    int p = medianIndex(a, lo, mid, hi);
    swap(&a[p], &a[hi]);

    int pivot = a[hi];
    int i = lo - 1;

    for (int j = lo; j < hi; j++) {
        comparisons++;

        if (a[j] <= pivot) {
            i++;
            swap(&a[i], &a[j]);
        }
    }

    swap(&a[i + 1], &a[hi]);

    return i + 1;
}

void quickSort(int a[], int lo, int hi) {
    if (lo < hi) {
        int p = partition(a, lo, hi);

        quickSort(a, lo, p - 1);
        quickSort(a, p + 1, hi);
    }
}

int main() {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    quickSort(a, 0, n - 1);

    printf("Sorted: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nComparisons: %lld\n", comparisons);

    return 0;
}
