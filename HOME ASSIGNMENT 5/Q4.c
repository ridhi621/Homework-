
#include <stdio.h>

int a[100], temp[100];

void merge(int l, int mid, int r) {
    int i = l, j = mid + 1, k = l;

    while (i <= mid && j <= r) {
        if (a[i] <= a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while (i <= mid)
        temp[k++] = a[i++];

    while (j <= r)
        temp[k++] = a[j++];

    for (i = l; i <= r; i++)
        a[i] = temp[i];
}

void mergeSort(int l, int r) {
    if (l < r) {
        int mid = (l + r) / 2;

        mergeSort(l, mid);
        mergeSort(mid + 1, r);

        merge(l, mid, r);
    }
}

int main() {
    int n, original[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &original[i]);
        a[i] = original[i];
    }

    mergeSort(0, n - 1);

    int majority = 0;
    int found = 0;

    for (int i = 0; i < n;) {
        int j = i;

        while (j < n && a[j] == a[i])
            j++;

        if (j - i > n / 2) {
            majority = a[i];
            found = 1;
            break;
        }

        i = j;
    }

    if (found)
        printf("Majority = %d\n", majority);
    else
        printf("No majority\n");

    return 0;
}
