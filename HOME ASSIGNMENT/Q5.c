
#include <stdio.h>

int a[100], temp[100];

long long merge(int l, int mid, int r) {
    int i = l;
    int j = mid + 1;
    int k = l;

    long long count = 0;

    while (i <= mid && j <= r) {
        if (a[i] <= a[j]) {
            temp[k++] = a[i++];
        } else {
            temp[k++] = a[j++];
            count += (mid - i + 1);
        }
    }

    while (i <= mid)
        temp[k++] = a[i++];

    while (j <= r)
        temp[k++] = a[j++];

    for (i = l; i <= r; i++)
        a[i] = temp[i];

    return count;
}

long long mergeSort(int l, int r) {
    if (l >= r)
        return 0;

    int mid = (l + r) / 2;

    long long count = 0;

    count += mergeSort(l, mid);
    count += mergeSort(mid + 1, r);
    count += merge(l, mid, r);

    return count;
}

int main() {
    int n;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    long long result = mergeSort(0, n - 1);

    printf("Inversions = %lld\n", result);

    return 0;
}
