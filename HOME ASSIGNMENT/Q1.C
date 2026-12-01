
#include <stdio.h>

int main() {
    int a[100], b[100], c[200];
    int n, m, i = 0, j = 0, k = 0;

    scanf("%d", &n);
    for (int x = 0; x < n; x++)
        scanf("%d", &a[x]);

    scanf("%d", &m);
    for (int x = 0; x < m; x++)
        scanf("%d", &b[x]);

    while (i < n && j < m) {
        if (a[i] <= b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }

    while (i < n)
        c[k++] = a[i++];

    while (j < m)
        c[k++] = b[j++];

    for (i = 0; i < k; i++)
        printf("%d ", c[i]);

    return 0;
}
